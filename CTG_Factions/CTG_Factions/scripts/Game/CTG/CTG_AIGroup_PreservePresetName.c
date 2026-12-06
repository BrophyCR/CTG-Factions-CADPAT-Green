//------------------------------------------------------------------------------------------------
//! CTG Factions v1.9 - keep CTG predefined group names after a player occupies the group.
//! Always calls super. Scoped to the CTG faction (key "CTG") and to groups created from a faction preset.
//!
//! Root cause (vanilla SCR_AIGroup):
//!   SCR_GroupPreset.SetupGroup() applies m_sGroupName / m_sGroupDescription with authorID 0.
//!   The first player to occupy a group becomes leader via AddPlayer() -> CheckForLeader()
//!   -> SetGroupLeader(). SetGroupLeader() comments "reset custom name and description on
//!   leader change" and calls SetCustomName("", 0) whenever GetNameAuthorID() != playerID.
//!   Author 0 never matches a real player, so the preset name is wiped and the UI falls
//!   back to the inherited US callsign ("Atlas Red 1"). CheckForLeader() also wipes the
//!   name when the group is empty; RemovePlayer() wipes it when the leader leaves.
//!
//! Signatures cited from:
//!   - Official Script API (community.bistudio.com ArmaReforgerScriptAPIPublic):
//!       SCR_AIGroup.SetGroupLeader(int playerID)
//!       SCR_AIGroup.CheckForLeader(int playerID, bool noLeaderAllowed)
//!       SCR_AIGroup.RemovePlayer(int playerID)
//!       SCR_AIGroup.SetCustomName(string name, int authorID)
//!       SCR_AIGroup.SetCustomDescription(string desc, int authorID)
//!       SCR_AIGroup.GetFaction(), GetPresetResource()
//!       SCR_Faction.GetFactionKey(), GetPredefinedGroups(notnull array<ref SCR_GroupPreset>)
//!       SCR_GroupPreset.GetGroupName(), GetGroupDescription()
//!       BaseContainerObject.GetStoreName()
//!   - Zeroy Arma Reforger Explorer script dump 1.7.0.54 (bodies, not 1.9 source):
//!       SCR_AIGroup.c around AddPlayer 1401, CheckForLeader 1286, SetGroupLeader 1316,
//!       RemovePlayer 1526, SetCustomName 744
//!       SCR_GroupPreset.c SetupGroup 41
//!       SCR_GroupsManagerComponent.c CreatePredefinedGroups 193
//!   - 1.9 official modding notes (24 Sep 2026) list no group-name / SCR_AIGroup changes.
//! Workbench: open this file and compile (Ctrl+F7 / Reload scripts) once before publishing.
//------------------------------------------------------------------------------------------------
modded class SCR_AIGroup
{
	//------------------------------------------------------------------------------------------------
	//! True when this group belongs to CTG and was created from a faction predefined preset.
	protected bool CTG_IsPredefinedGroup()
	{
		SCR_Faction faction = SCR_Faction.Cast(GetFaction());
		if (!faction)
			return false;

		if (faction.GetFactionKey() != "CTG")
			return false;

		return !GetPresetResource().IsEmpty();
	}

	//------------------------------------------------------------------------------------------------
	//! Look up this group's SCR_GroupPreset by the store GUID written in CreatePredefinedGroups.
	protected SCR_GroupPreset CTG_FindMatchingPreset()
	{
		SCR_Faction faction = SCR_Faction.Cast(GetFaction());
		if (!faction)
			return null;

		array<ref SCR_GroupPreset> presets = {};
		faction.GetPredefinedGroups(presets);

		ResourceName presetResource = GetPresetResource();
		foreach (SCR_GroupPreset preset : presets)
		{
			if (preset && preset.GetStoreName() == presetResource)
				return preset;
		}

		return null;
	}

	//------------------------------------------------------------------------------------------------
	//! Re-apply only the preset name and description (authorID 0). Do not touch frequency,
	//! size, privacy, flag or rank - those can be changed in play and are not the bug.
	protected void CTG_RestorePresetNameAndDescription()
	{
		if (!CTG_IsPredefinedGroup())
			return;

		SCR_GroupPreset preset = CTG_FindMatchingPreset();
		if (!preset)
			return;

		string presetName = preset.GetGroupName();
		string presetDesc = preset.GetGroupDescription();

		if (!presetName.IsEmpty() && GetCustomName() != presetName)
			SetCustomName(presetName, 0);

		if (!presetDesc.IsEmpty() && GetCustomDescription() != presetDesc)
			SetCustomDescription(presetDesc, 0);
	}

	//------------------------------------------------------------------------------------------------
	override void SetGroupLeader(int playerID)
	{
		super.SetGroupLeader(playerID);
		CTG_RestorePresetNameAndDescription();
	}

	//------------------------------------------------------------------------------------------------
	override void CheckForLeader(int playerID, bool noLeaderAllowed)
	{
		super.CheckForLeader(playerID, noLeaderAllowed);
		CTG_RestorePresetNameAndDescription();
	}

	//------------------------------------------------------------------------------------------------
	override void RemovePlayer(int playerID)
	{
		super.RemovePlayer(playerID);
		CTG_RestorePresetNameAndDescription();
	}
}
