# CTG Factions v1.11

Update to v1.10. Project GUID, project ID and the ten dependencies are unchanged; no new dependency. Inherit-and-override only, no base-game file is shipped. Kit, camo, gear, roles and groups are unchanged.

## 1. US-side content shows under the CTG chip (CPO Frontline / COE2)
New `scripts/Game/CTG/CTG_FrontlineLabelAlias.c`.
- The Game Master content browser and the build menu filter entities by faction label. Our faction gets `FACTION_CTG`, but vanilla US and RHS US prefabs carry `FACTION_US` / `FACTION_RHS_USAF`, so the CTG chip showed no buildings or vehicles.
- The script aliases `FACTION_US`, `FACTION_RHS_USAF` and `FACTION_CPO_US` to `FACTION_CTG` in two places:
  - `SCR_ContentBrowserEditorComponent.IsMatchingToggledLabels`, used by the GM chip and the build browser.
  - `SCR_CampaignBuildingPlacingEditorComponent.AreLabelsMatching`, the server-side placement check.
- US side only. Russian, insurgent and FIA labels are never aliased.
- Labels are looked up at runtime with `typename.StringToEnum`, so a missing RHS label is skipped and there is no compile dependency on RHS or COE2.
- Both overrides call `super`, so they chain with the COE2 Persistent Ops overrides of the same methods in either load order.

## 2. CTG Spawn Point in Game Master
- New `PrefabsEditable/SpawnPoints/E_SpawnPoint_CTG.et` (GUID `4679F5CDBF9F55D9`).
  - It inherits vanilla `{987991DCED3DC197}PrefabsEditable/SpawnPoints/E_SpawnPoint.et`, the same base BI's official SampleMod_NewFaction uses for faction spawn points.
  - Faction is `CTG` in three places: SCR_SpawnPoint `m_sFaction`, SCR_FactionAffiliationComponent and the editable UI info.
  - Its GM name and deploy-map name are "CTG Spawn Point".
  - Labels are TRAIT_SPAWNPOINT, CONTENT_MODDED and `FACTION_CTG`.
- New `Configs/Editor/PlaceableEntities/Systems/Systems.conf`.
  - This is an additive override (`m_Prefabs +{ }`) of the vanilla GM Systems registry `{3A9124B8692C3F39}`.
  - It works the same way as CTG Flags' Structures_Military.conf override, and as GME and DarcMods do for Systems.conf.
  - It stacks with other mods and does not override `EditorModeEdit.et`.
