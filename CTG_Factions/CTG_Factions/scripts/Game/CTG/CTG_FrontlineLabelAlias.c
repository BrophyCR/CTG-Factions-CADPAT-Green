//------------------------------------------------------------------------------------------------
//! CTG Factions v1.11 (green). Not yet Workbench-compiled: compile with Ctrl+F7 before publishing.
//!
//! Why: the editor decides which vehicle / building cards a faction gets by LABEL.
//!  - Browser: SCR_ContentBrowserEditorComponent.FilterEntries() keeps a card only if its labels
//!    contain an active faction label (IsMatchingToggledLabels). This is what the Game Master
//!    "cycle factions" chip uses, and also the build browser.
//!  - Server: SCR_CampaignBuildingPlacingEditorComponent.AreLabelsMatching() refuses a placement
//!    unless the entity carries providerFaction.GetFactionLabel().
//!  Vanilla and RHS US-side prefabs carry FACTION_US / FACTION_RHS_USAF, never FACTION_CTG.
//!
//! How this chains with COE2 Persistent Ops (6A0A9031594BEFB0, loaded on CAN2; CPO Factions is not):
//!  CPO_BuildingFactionLabels.c has no faction-key list. Under COE_GameMode it adds EXTRA
//!  { FACTION_US } to the build-browser filter beside the provider's own label, and its
//!  AreLabelsMatching (same class we override) retries super with the provider label added when
//!  the entity already carries FACTION_US. That already admits vanilla US content at a CTG depot.
//!  It does NOT admit FACTION_RHS_USAF, and it does NOT run in the Game Master chip filter, which
//!  is why cycling factions still shows nothing. CPO_RadioBuildTab only adds a SERVICE_ANTENNA
//!  tab on EOnEditorInit; it does not touch IsMatchingToggledLabels, so our override sits
//!  alongside it.
//!
//!  We do not reference CPO_BuildFactionLabels (or any other COE2 class): that would add a
//!  compile dependency we must not take. Both overrides call super, so they chain in either
//!  load order: if COE2 is outer it sees our already-aliased result as a successful super; if
//!  we are outer we hand it a list that already carries FACTION_CTG and its first super
//!  (vanilla) succeeds. Appending to their EXTRA table would only help the build menu, and
//!  would require that dependency, so it is not used.
//!
//! Fix: a card that carries ANY US-side faction label also counts as FACTION_CTG, in both
//! places. No prefab, catalog or base-game resource is touched.
//!
//! No compile-time dependency: US-side labels that exist only in other mods (RHS, CPO Factions)
//! are looked up BY NAME at runtime with typename.StringToEnum and silently skipped when that
//! mod is not loaded. Never write EEditableEntityLabel.FACTION_RHS_USAF etc. in this file.
//!
//! Identical in CTG Factions Arid except the class prefix and FACTION_CTG -> FACTION_CTG_ARID.
//------------------------------------------------------------------------------------------------
class CTG_USSideLabels
{
	//! Resolved once, on first use (after every mod's enum is registered).
	protected static ref array<EEditableEntityLabel> s_aLabels;

	//------------------------------------------------------------------------------------------------
	//! US side ONLY. Not listed on purpose: FACTION_USSR, FACTION_FIA, FACTION_CIV, FACTION_NONE,
	//! FACTION_RHS_AFRF, FACTION_MEI, FACTION_MEC (Russian / insurgent / civilian),
	//! FACTION_RHS_ION and LAT_FACTION_GER (Western but not US: owner decision pending).
	static array<EEditableEntityLabel> GetLabels()
	{
		if (s_aLabels)
			return s_aLabels;

		s_aLabels = {};

		array<string> names = {
			"FACTION_US",         // vanilla (also already admitted in the COE2 build menu)
			"FACTION_RHS_USAF",   // RHS-StatusQuo (also carries the USMC prefabs)
			"FACTION_CPO_US"      // CPO Factions "Task Force Dagger" (skipped when not loaded)
		};

		foreach (string labelName : names)
		{
			int value = typename.StringToEnum(EEditableEntityLabel, labelName);
			if (value < 0)
				continue; // not defined in this load order

			EEditableEntityLabel label = value;
			s_aLabels.Insert(label);
		}

		return s_aLabels;
	}

	//------------------------------------------------------------------------------------------------
	//! \return a COPY of the labels with FACTION_CTG added when any US-side label is present
	//! and FACTION_CTG is not already there; null when nothing needs to change.
	static array<EEditableEntityLabel> Alias(notnull array<EEditableEntityLabel> entityLabels)
	{
		if (entityLabels.Contains(EEditableEntityLabel.FACTION_CTG))
			return null;

		array<EEditableEntityLabel> usLabels = GetLabels();
		foreach (EEditableEntityLabel usLabel : usLabels)
		{
			if (!entityLabels.Contains(usLabel))
				continue;

			array<EEditableEntityLabel> aliased = {};
			aliased.Copy(entityLabels);
			aliased.Insert(EEditableEntityLabel.FACTION_CTG);
			return aliased;
		}

		return null;
	}
}

//------------------------------------------------------------------------------------------------
//! Browser side (Game Master content browser and the build browser).
//! COE2's CPO_RadioBuildTab mods this class too, but only EOnEditorInit; this method is ours.
modded class SCR_ContentBrowserEditorComponent
{
	override bool IsMatchingToggledLabels(notnull array<EEditableEntityLabel> entityLabels)
	{
		array<EEditableEntityLabel> aliased = CTG_USSideLabels.Alias(entityLabels);
		if (aliased)
			return super.IsMatchingToggledLabels(aliased);

		return super.IsMatchingToggledLabels(entityLabels);
	}
}

//------------------------------------------------------------------------------------------------
//! Server-side placement check for building mode (providers: bases, trucks, depots).
//! Same method and class as COE2's CPO_BuildingFactionLabels.c. Both call super, so either
//! load order is safe: see the file header.
modded class SCR_CampaignBuildingPlacingEditorComponent
{
	override protected bool AreLabelsMatching(notnull array<EEditableEntityLabel> entityLabels)
	{
		array<EEditableEntityLabel> aliased = CTG_USSideLabels.Alias(entityLabels);
		if (aliased)
			return super.AreLabelsMatching(aliased);

		return super.AreLabelsMatching(entityLabels);
	}
}
