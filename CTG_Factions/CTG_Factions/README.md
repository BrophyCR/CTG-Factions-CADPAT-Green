# CTG Factions v1.12 – Canuck Tactical Group

Adds the playable faction **Canuck Tactical Group** (key `CTG`) with eight player roles, listed in deploy order: **CTG Sniper, CTG Anti-Tank, CTG Rifleman, CTG Automatic Rifleman, CTG Breacher, CTG Grenadier, CTG Engineer and CTG Combat Medic**. The **CTG Saved Kit** entry comes last. All eight roles are armed. (Pilot and Crewman were removed in v1.10.) The 11 call signs now carry a role prefix, such as **[INF] C/S CANUCK 1**.
Nothing from the base game or RHS is edited: every CTG item is a child prefab, and the manager and core files are add-only overrides.

This zip is a **complete standalone replacement** for v1.9 (and every older version) (addon GUID `A0A2328730495772` is unchanged). It is not an update patch. Back up your old project folder before you swap it in. Nothing has been published to the Workshop.

## What's new in v1.12
- **Matches CTG Factions Arid:** REC PC Gen III OD armour vest on all roles; right-sleeve patches swapped (CTG group patch upper, role patch lower); mobile spawns (CTG M934A1 command trucks, standard and MERDC, and deployable AN/PRC-77 (CTG)).
- **Both mods:** black C79 Elcan replaces the ACOG on every role and is added to the AR; every AVS mag pouch on every role filled with 2× 5.56 PMAG; every role carries the AN/PRC-152A (OLD) in the shirt. New dependencies: Pronto Hub `631A9C6C92283C44`, Prontos Attachments `64656BF043969017`.
- Credit: the mobile spawn code is adapted from CPO Factions by JDripstein, under the Arma Public License (APL).
- Details: `CHANGELOG_v1_12.md`. Tests: `TEST_CHECKLIST_v1_12.md`.

## What's new in v1.11
- **US-side content under the CTG chip.** `scripts/Game/CTG/CTG_FrontlineLabelAlias.c` aliases FACTION_US / FACTION_RHS_USAF / FACTION_CPO_US to `FACTION_CTG`, for the GM chip and for Frontline/COE2 build placement. US side only.
- **CTG Spawn Point.** A Game Master placeable spawn point for faction `CTG`, at `PrefabsEditable/SpawnPoints/E_SpawnPoint_CTG.et`. It is registered by an additive override of the vanilla Systems placeable registry (`Configs/Editor/PlaceableEntities/Systems/Systems.conf`).
- Details: `CHANGELOG_v1_11.md`. Tests: `TEST_CHECKLIST_v1_11.md`.

## What's new in v1.10
**Pilot and Crewman roles removed.** Nothing else changed.
- Deleted: `Prefabs/Characters/CTG/Character_CTG_Pilot.et` and `Character_CTG_Crewman.et` (+ `.meta`), `Configs/Loadouts/Loadout_CTG_Pilot.conf` and `Loadout_CTG_Crewman.conf` (+ `.meta`).
- Edited: `Prefabs/MP/Managers/Loadouts/LoadoutManager_Editor.et` (two `SCR_FactionPlayerLoadout` entries out) and `Configs/EntityCatalogs/CTG/CTG_Characters_EntityCatalog.conf` (two `SCR_EntityCatalogEntry` blocks out).
- Kept: no Pilot/Crewman-only prefab existed. Both roles wore the base patched shirt `CTG_crye_shirt_CADPAT_Patched.et` (RIFLE patch), which is still the parent of all eight role shirts and stays in the arsenal.
- **All 11 groups are unchanged**: [INF] C/S CANUCK 1–3, [ARMD] C/S IRONSIDE 1–2, [AIR] C/S HAWKEYE 1–2, [ENG] C/S HOLDFAST 1–2, [MED] C/S STARLIGHT 1–2. `CTG.conf` is byte-identical to v1.9. Group presets reference no character prefab, so nothing points at the removed roles. Aircrew and armour crew now deploy as one of the eight remaining roles.
- Same addon GUID `A0A2328730495772`, same ten dependencies, same kits (olive FILBE Heavy pack), same group-name script.

## What was new in v1.9
**Custom weapons, armed Breacher, no glasses, group names that stay.** All four weapons are the black variants from their Workshop mods. They're referenced by GUID only and never copied, repacked or inherited (the M870 and XM2010 are APL-ND). Full list: `CHANGELOG_v1_10.md`. Test list: `TEST_CHECKLIST_v1_10.md`.

| Role | Primary | Second weapon slot | Pistol | Ammo / changes |
|---|---|---|---|---|
| Anti-Tank | CTG M4A1 Block II RCO | **M3 Carl Gustaf** (JMPanzerabwehr) | Glock 17 | 10 PMAG (vest). Pack first: **6× 84 mm HEAT**, 1 spare Gustaf optic, then the Rifleman pack. SMAW and its rockets removed. No LAW. |
| Breacher | CTG M4A1 Block II RCO | **RES M870** (black) | Glock 17 | **6 PMAG** (vest). Pack first: **M72A3 LAW**, then **25× 00 Buck 4-rd tube loads (100 shells)**, then the Rifleman pack. Same frags, smokes and medical as the Rifleman. |
| Sniper | **RES XM2010** (black default parts) | M72A3 LAW | Glock 17 | **20× 5-rd .300 WM AP** (10 vest, 10 first in the pack). Spare black XM2010 scope + suppressor in the pack. M40A5 and M40 mags removed. |
| Automatic Rifleman | **FN Minimi Para, black** | M72A3 LAW | Glock 17 | Same 5× M249 200-rd boxes (pack). M249 removed. |

- **Glasses:** the ESS Crossbow glasses are gone from every role (`Character_CTG_Base.et` → `Eyes` = empty). `EyeWear` and the helmet `Goggles` stay explicitly empty.
- **Group names:** new `scripts/Game/CTG/CTG_AIGroup_PreservePresetName.c` (`modded class SCR_AIGroup`, CTG faction only, always calls `super`) puts the preset name and description back after vanilla wipes them on join, leader change and leave. The names, the Atlas suffix behaviour, sizes and frequencies in `CTG.conf` are unchanged.
- **Dependencies:** four new Workshop IDs in `addon.gproj` (see "Pinned dependencies"). Servers must subscribe to all ten.
- **Files changed:** `addon.gproj`, `Character_CTG_Base.et`, `Character_CTG_AntiTank.et`, `_Breacher.et`, `_Sniper.et`, `_C9Gunner.et`, plus the new script, README, WORKSHOP_UPLOAD, CHANGELOG_v1_9 and TEST_CHECKLIST_v1_9. No new prefabs. Every existing GUID is unchanged.

## What was new in v1.8
**Group (call sign) names now carry a role prefix.** The only functional change is the 11 `m_sGroupName` strings in `Configs/Factions/CTG.conf`. Sizes, frequencies (30.0 to 40.0 MHz), the 48.0 MHz platoon net, group flag, group descriptions, preset GUIDs, all loadouts, patches, eyewear, dependencies and the addon GUID `A0A2328730495772` are unchanged. No new files, no new GUIDs.

| Call sign (group name) | Role | Size | Frequency |
|---|---|---|---|
| [INF] C/S CANUCK 1 | Infantry section | 8 | 30.0 MHz |
| [INF] C/S CANUCK 2 | Infantry section | 8 | 31.0 MHz |
| [INF] C/S CANUCK 3 | Infantry section | 8 | 32.0 MHz |
| [ARMD] C/S IRONSIDE 1 | Armour crew | 3 | 33.0 MHz |
| [ARMD] C/S IRONSIDE 2 | Armour crew | 3 | 34.0 MHz |
| [AIR] C/S HAWKEYE 1 | Aviation | 4 | 35.0 MHz |
| [AIR] C/S HAWKEYE 2 | Aviation | 4 | 36.0 MHz |
| [ENG] C/S HOLDFAST 1 | Engineers | 4 | 37.0 MHz |
| [ENG] C/S HOLDFAST 2 | Engineers | 4 | 38.0 MHz |
| [MED] C/S STARLIGHT 1 | Medics | 2 | 39.0 MHz |
| [MED] C/S STARLIGHT 2 | Medics | 2 | 40.0 MHz |

Also changed: `tools/validate.py` now checks the 11 exact names and then strips the prefix before its byte-for-byte comparison with the v1.4 call-sign freeze, and the generator script uses the new names. Neither ships in the addon.

Things to check in game (not verifiable on the build machine): the square brackets and the "/" are plain text to the config parser, and the vanilla group-name field is a plain string, so I expect no problem. But the names are longer (up to 21 characters, "[ARMD] C/S IRONSIDE 1"), so look at whether the group list, the group tile and the radio/group HUD truncate or wrap them. Avoid "%" in any future group name, because it is used as a format marker in some UI strings.

## What was new in v1.7
Six roles get their own armed kit. Every one starts from the **CTG Rifleman kit** (same vest pouches, pants, jacket and backpack) and only the listed deltas change. Rifleman, Breacher, Pilot and Crewman are byte-identical to v1.6. Patches, eyewear, call signs, frequencies, dependencies and all existing GUIDs are unchanged. No new prefabs: every new item is a vanilla or RHS Status Quo prefab referenced directly. Only six files changed: `Character_CTG_Medic.et`, `_C9Gunner.et` (Automatic Rifleman), `_Engineer.et`, `_Grenadier.et`, `_Sniper.et`, `_AntiTank.et`.

| Role | Primary | Launcher | Pistol | Changes vs Rifleman kit |
|---|---|---|---|---|
| Combat Medic | CTG M4A1 Block II RCO | M72A3 LAW | Glock 17 | 6 PMAG; medical 15 dressings, 10 tourniquets, 10 morphine, 4 saline (`SalineBag_US_01`), 1 medical kit (`MedicalKit_01_US`); +15 AN-M8 white smoke (27 smokes total) |
| Automatic Rifleman | M249 (`MG_M249`, vanilla) | M72A3 LAW | Glock 17 + 2 mags | 5 M249 200-round boxes (backpack); 2 M67; medical 4 dressings, 2 tourniquets, 1 morphine; E-tool kept; smoke fill +10 white (22 smokes total) |
| Engineer | CTG M4A1 Block II RCO | M72A3 LAW | Glock 17 | 6 PMAG; +6 M112 C4, +2 M34 blasting machines (clicker + spare), +10 M14 AP mines; +8 white smoke (20 total); wrench + E-tool kept; no mine detector |
| Grenadier | M4A1 M203 RAS TA31 RCO PEQ (RHS) | M72A3 LAW | Glock 17 | 8 PMAG; 18× 40 mm HE M406, 6× 40 mm smoke (2 red M713, 2 green M715, 2 yellow M716), 4× 40 mm illum M583A1 |
| Sniper | M40A5 Optic PEQ (RHS) | M72A3 LAW | Glock 17 + 4 mags | 10× M40 5-rd M80A1; 4 M67; 8 smoke (5 white, 1 each green/red/violet); no thermal packed (see issue 19) |
| Anti-Tank | CTG M4A1 Block II RCO | Mk153 Mod 2 SMAW ACOG (RHS) | Glock 17 | **no LAW**; 3 SMAW HEAA + 1 HEDP in the backpack (listed first) |

Full per-storage lists are in "Role loadouts (v1.7)" below. Run `tools/validate_v1_7_loadouts.py` to print them from the prefabs.

## What was new in v1.6
- **Sleeve patches on every role (4 per shirt), using the CTG Patches v1.6 IR-green role patches:**
  - **Left arm:** IR Canada flag on top (`SleeveLeftUpperVelcro`, RHS Status Quo `{00DAD54DC9E260ED}Patch_Canada_Flag_IRR.et`; CTG Patches has no IR Canada flag, so the RHS one is kept), CTG jump wings directly below (`SleeveLeftVelcro`, `{D7A41207D1ECA4C5}CTG_Patch_Jump_Wings_CADPAT.et`).
  - **Right arm:** the role patch on top (`SleeveRightUpperVelcro`), CTG Brutal AI directly below (`SleeveRightVelcro`, `{665FE187FE6819D6}CTG_Patch_Rect_NoMercy.et`).
  - Brutal AI moved from the left lower sleeve (v1.5) to the right lower sleeve. The role patch moved from `SleeveRightVelcro` up to `SleeveRightUpperVelcro`.
  - Pilot and Crewman have no role patch of their own in CTG Patches, so they get the **RIFLE** patch (set on the base shirt `CTG_crye_shirt_CADPAT_Patched.et`). Every other role's shirt overrides it with its own patch.
- **Eyewear fixed (double glasses):** every role now wears one **ESS Crossbow, black frame / clear lens** (`{F3672F802360D2E4}Prefabs/Characters/Eyewear/crossbow/Eyewear_ess_crossbow_blk_clr.et`), set once on `Character_CTG_Base.et` → `Eyes`. RHS characters have two separate eyewear slots (`Eyes` and `EyeWear`). Public RHS-based factions fill one and clear the other. v1.5 only filled `Eyes`, so if the parent RHS US character already had glasses in `EyeWear`, two pairs were drawn on the face. v1.6 explicitly clears `EyeWear` on the character and the `Goggles` slot on the CTG ECH helmet, so the only eyewear left is the one in `Eyes`.
- Call signs, frequencies, loadouts, weapons, dependencies and GUIDs are unchanged. No new prefabs and no new GUIDs. Only 11 existing prefabs were edited: the base shirt, the 8 role shirts, `Character_CTG_Base.et` and `Helmet_CTG_ECH_LC_Green_CADPAT.et`.

## What was new in v1.5
- **Arsenal filter:** the CTG faction arsenal no longer includes vanilla USSR, FIA or RHS MSV (modern Russian / AFRF-family) item catalogs. Vanilla US items (including Extra Camo US variants), RHS US/USAF items (the Status Quo USMC inventory catalog), ION items, and the CTG items stay. See "How the arsenal is sourced" below.
- **Faction UI icon:** the tiny flag in the faction list / GM entity browser is fixed. `CTG_Faction_Icon.png` was a 256×256 canvas with a 256×128 flag and 64 px of empty padding above and below (`UIInfo.Icon` in `Configs/Factions/CTG.conf`, and the same texture on the `FACTION_CTG` label in `Configs/Core/EditableEntityCore.conf`). It is now a full-bleed 512×256 flag, the same art as `CTG_Faction_Flag.png`, which is how the official SampleMod_NewFaction and the BIKI faction-creation page use the Icon. Same GUID and path. Reimport the PNG in Workbench.
- **Call signs and frequencies are unchanged** from v1.4, byte for byte: the 11 predefined groups and the 48.0 MHz platoon net (`m_iFactionRadioFrequency 48000` and the whole `m_aPredefinedGroups` block in `CTG.conf`). The validator diffs that block against the v1.4 freeze and must report 0 changes.
- No new role graphics were added. Role loadout images and character GM icons are the same placeholders as v1.4. Colin will supply role art later.
- All ten role loadouts (and the Rifleman kit they use) are preserved. Every item they reference still resolves against the base game, the four RHS packs and CTG Patches v1.6+.

## How the arsenal is sourced
`Configs/Factions/CTG.conf` inherits vanilla `US.conf` (`SCR_Faction : "{5EB46557DF2AA24F}Configs/Factions/US.conf"`). That inheritance already brings in the vanilla US entity catalogs (inventory, characters, vehicles, groups, compositions, and so on).

RHS Extra Camo overrides the vanilla US inventory catalog under the same GUID (`{5F7EC52FC40A03E2}`), so CTG already receives Extra Camo **US** items through that inheritance. No extra catalog line is required for those.

On top of the inherited US catalogs, `m_aEntityCatalogs +{` **adds** (it does not replace) these catalogs:

| Catalog | GUID / path | v1.5 |
|---|---|---|
| CTG characters (GM browser) | `{74A21D8DD6E498F0}Configs/EntityCatalogs/CTG/CTG_Characters_EntityCatalog.conf` | kept |
| CTG inventory (helmets, shirts, CTG M4) | `{591A9C790DACF2C4}Configs/EntityCatalogs/CTG/CTG_InventoryItems_EntityCatalog.conf` | kept |
| RHS USMC inventory (RHS US / USAF items; there is no separate USAF inventory catalog in Status Quo) | `{3BFC57A750823093}Configs/EntityCatalog/USMC/USMC_InventoryItems.conf` | kept |
| RHS ION inventory | `{07394ECD0D03534C}Configs/EntityCatalog/ION/ION_InventoryItems.conf` | kept |
| Vanilla USSR inventory (Extra Camo USSR uses the same GUID `{C53421647C3D0D2E}`) | `{C53421647C3D0D2E}Configs/EntityCatalog/USSR/InventoryItems_EntityCatalog_USSR.conf` | **removed** |
| Vanilla FIA inventory (mostly Eastern-bloc / Soviet-pattern weapons) | `{E908001749419691}Configs/EntityCatalog/FIA/FIA_InventoryItems.conf` | **removed** |
| RHS MSV inventory (modern Russian Federation / Motor Rifle) | `{4AB9A3D2B81A7855}Configs/EntityCatalog/RHS_MSV/MSV_InventoryItems.conf` | **removed** |

The filter is applied by **not attaching** those three catalogs. Base-game and RHS catalog files are not copied or edited. There is no item-level filter inside the catalogs we kept: doing that would mean overriding vanilla or RHS resources.

Caveat: the ION catalog is kept in full, as requested. If ION includes any Eastern-pattern weapons, those remain. Inherited vanilla US / Extra Camo US catalogs are also kept in full.

No other arsenal boxes or inventory catalogs are defined in this addon. Arsenal contents for CTG come from the faction entity catalogs above.

## Pinned dependencies
Declared in `addon.gproj` (Workbench has no version field in the gproj; pin versions in the publish dialog). CTG Flags is a related CTG addon, not a dependency of this one.

| Mod | Workshop ID | Minimum version | Why it stays |
|---|---|---|---|
| Arma Reforger (vanilla) | `58D0FB3206B6F859` | current game | US.conf inheritance, vanilla US arsenal, M67 / smokes / medical / map / canteen / E-tool, loadout and faction manager bases, flag cloth normals |
| RHS – Status Quo | `595F2BF2F44836FB` | current Workshop | Parent kit: M4A1 Block II FSP, TA31 RCO, M300C, SF Prong 3, Glock 17, PMAGs, AN/PRC-152A, Ops-Core helmet, black Peltor, PVS-31, Charge Pro, Vector 21, Garmin Tactix Bravo, ESS Crossbow, Rocky SV2, AVS Okinawa 6x9 #3, IR Canada flag patch; USMC and ION inventory catalogs |
| RHS – Content Pack 01 | `1337C0DE5DABBEEF` | current Workshop | Not referenced by a GUID in this addon's prefabs, but Status Quo (and the USMC / ION catalogs) require the Content Packs. Do not drop it. |
| RHS – Content Pack 02 | `BADC0DEDABBEDA5E` | current Workshop | Same as Content Pack 01. Keep the full RHS stack. |
| RHS – Extra Camo Pack | `62E76AB6CC8DFD39` | current Workshop | CADPAT Crye shirt and pants, ECH low-cut Green shell, ECH high-cut CADPAT cover, AVS 6x9 Green, FILBE Heavy Olive, Mechanix M-Pact Green; Extra Camo US inventory via the inherited US catalog GUID |
| CTG Patches | `D71456F1A4DA54A6` | **v1.6 or newer** | Eight IR-green right-sleeve role patches (including AT and BCHR, added in Patches v1.6), the left-sleeve jump wings and the right-sleeve "No Mercy (Brutal AI)" patch |
| JMPanzerabwehr (jm3009, APL) | `6AA0BCDF0F8993F6` | 1.0.0 (built for game 1.8.0.13) | AT: M3 Carl Gustaf `{83A9D3F285073A26}`, 84 mm HEAT `{CB06CB68A4EFED1E}`, optic `{9A32DD2452E6B732}` |
| RESURRECT MODEL 870 Shotgun (ROGUE_D3viL_, APL-ND) | `6AD4F0AC7F9235FA` | 0.0.4 or newer | Breacher: RES M870 `{3B02AB9BADEF3093}`, 00 Buck 4-rd tube load `{4F81C2916142F8C3}` |
| RESURRECT XM2010 Sniper Rifle (ROGUE_D3viL_, APL-ND) | `6A9D6B8C6A185D5E` | 0.0.9 or newer | Sniper: RES XM2010 `{9B65419E4B337B9E}`, 5-rd AP mag `{FC9FD294EE811FF0}`, scope `{19A545D226CCB9AF}`, suppressor `{364C0C26A3BBB228}` |
| FN MINIMI Para 5.56 (Murevle / Valka_, APL) | `6ACD37795C231521` | 1.0.3 or newer (black paint) | AR: `LMG_minimi_black` `{9DB2F683D158F261}` (feeds the vanilla M249 boxes) |

## Roles (8, in deploy order; Pilot and Crewman removed in v1.10)
| # | Deploy name | Prefab | Right upper sleeve (role patch) | Kit |
|---|---|---|---|---|
| 1 | CTG Sniper | `Character_CTG_Sniper.et` | `CTG_Patch_Role_SNPR` | armed (v1.9): XM2010 black, LAW, Glock |
| 2 | CTG Anti-Tank | `Character_CTG_AntiTank.et` | `CTG_Patch_Role_AT` | armed (v1.9): M4 RCO, Carl Gustaf, Glock |
| 3 | CTG Rifleman | `Character_CTG_Rifleman.et` | `CTG_Patch_Role_RIFLE` | full armed kit (unchanged) |
| 4 | CTG Automatic Rifleman | `Character_CTG_C9Gunner.et` | `CTG_Patch_Role_AR` | armed (v1.9): FN Minimi Para black, LAW, Glock |
| 5 | CTG Breacher | `Character_CTG_Breacher.et` | `CTG_Patch_Role_BCHR` | armed (v1.9): M4 RCO (6 mags), M870, LAW (in pack), Glock |
| 6 | CTG Grenadier | `Character_CTG_Grenadier.et` | `CTG_Patch_Role_GRN` | armed (v1.7): M4A1 M203 RCO, LAW, Glock |
| 7 | CTG Engineer | `Character_CTG_Engineer.et` | `CTG_Patch_Role_ENG` | armed (v1.7): M4 RCO, LAW, Glock, C4/mines |
| 8 | CTG Combat Medic | `Character_CTG_Medic.et` | `CTG_Patch_Role_MEDIC` | armed (v1.7): M4 RCO, LAW, Glock, medic kit |

- Every role is a `SCR_FactionPlayerLoadout` in the `LoadoutManager_Editor.et` override, in the order above, followed by `CTG Saved Kit` (`SCR_PlayerArsenalLoadout`). The Game Master character catalog uses the same order.
- **Requires CTG Patches v1.6 or newer**.
- Sleeve layout on every role (v1.6):

| Slot (RHS velcro) | Position | Patch |
|---|---|---|
| `SleeveLeftUpperVelcro` | left arm, top | IR Canada flag (RHS `Patch_Canada_Flag_IRR`) |
| `SleeveLeftVelcro` | left arm, below | CTG jump wings (`CTG_Patch_Jump_Wings_CADPAT`) |
| `SleeveRightUpperVelcro` | right arm, top | role patch (table above) |
| `SleeveRightVelcro` | right arm, below | CTG Brutal AI (`CTG_Patch_Rect_NoMercy`) |

- The patches are referenced from CTG Patches and RHS. No patch textures are copied into this mod.

## Known issues
Each item names the file and attribute where it lives. Issues marked fixed in v1.5 or v1.6, and the v1.7 kit notes (18–27), are included so you can confirm them in game.

1. **Faction icon looked tiny (fixed in v1.5, reimport required).** `Configs/Factions/CTG.conf` → `UIInfo.Icon`, and `Configs/Core/EditableEntityCore.conf` → `m_Info.Icon`, both point at `{2D25B1D93D2CD2F1}UI/Textures/Factions/CTG/CTG_Faction_Icon.edds`. In v1.4 the PNG was 256×256 with the flag only in the middle 128 px of height (transparent padding y=0–64 and y=192–256). That is what made the flag look small in the faction UI and the GM entity-browser filter. v1.5 replaces the PNG with a full-bleed 512×256 flag (same art as `CTG_Faction_Flag.png`; GUID unchanged). If you still see a missing or tiny icon, the PNG has not been reimported yet.

2. **PNGs have no baked `.edds` in the zip.** Workbench only writes the `.edds` when you import. Reimport the three PNGs listed below or the flag, icon and flag-pole cloth will be missing or show a placeholder. The `.edds.meta` files are already in the project, so the GUIDs stay the same.

3. **`m_sFactionFlag` is 512×256, not the BIKI-recommended 800×400.** `Configs/Factions/CTG.conf` → `m_sFactionFlag` / `m_aGroupFlags` / each preset's `m_sGroupFlag` use `{4AE5D8326FC40BC3}UI/Textures/Factions/CTG/CTG_Faction_Flag.edds` (512×256). The official sample flag is also 512×256 (same 2:1 aspect). This is not what caused the tiny UI icon. Left as-is.

4. **ECH high-cut cover on a low-cut shell (unverified fit).** `Prefabs/Characters/HeadGear/CTG/Helmet_CTG_ECH_LC_Green_CADPAT.et` attaches Extra Camo's `Headgear_ECH_hc_cover_CADPAT` to the low-cut `Helmet_ECH_lc_r_green` shell, plus PVS-31, Charge Pro and the black Peltor. Check in Workbench or in game that the cover sits correctly.

5. **AN/PRC-152A channel 2 at 48.0 MHz is unverified.** The faction net is set (`CTG.conf` → `m_iFactionRadioFrequency 48000`). Channel 1 is the group frequency and is tuned when you join a group. Whether the game puts 48.0 on the 152A's second channel by itself has not been confirmed in game.

6. **US call-sign generator is still inherited.** `m_CallsignInfo` is not overridden in `CTG.conf`, so the Company/Platoon/Squad generator still comes from US.conf. The group *name* shown is the CTG preset with its v1.8 role prefix (for example "[INF] C/S CANUCK 1"). The 11 presets' sizes and frequencies were not changed.

7. **Group-flag imageset is cleared; a single 512×256 flag is used instead.** `CTG.conf` → `m_sGroupFlagsImageSet` / `m_sGroupFlagsImageSetOutlines` are empty; `m_aGroupFlags` and each `SCR_GroupPreset.m_sGroupFlag` point at the CTG flag. Vanilla uses a small square imageset (`GroupFlagsBlufor.imageset`). Check in the group menu that the CTG flag displays at a sensible size. This block is part of the v1.4 call-sign freeze, so it was not edited in v1.5.

8. **(Obsolete: Breacher armed in v1.9, Pilot and Crewman removed in v1.10.) Breacher, Pilot and Crewman were unarmed.** They wear the Rifleman clothing kit with no weapons (unchanged since v1.4). Colin will do these roles later. Loadout confs are under `Configs/Loadouts/Loadout_CTG_*.conf`.

9. **No custom role graphics (left on purpose).** The ten `Loadout_CTG_*.conf` files do not set `m_sLoadoutImage`. `Prefabs/MP/Managers/Loadouts/LoadoutManager_Editor.et` → `CTG Saved Kit` → `m_sLoadoutImage` still uses the vanilla US Rifleman preview `{2B0877799B9B6C66}UI/Textures/EditorPreviews/Characters/BLUFOR/US_Army/Character_US_Rifleman.edds`. Every `Character_CTG_*.et` → `m_UIInfo.Icon` still uses the vanilla rifleman editor icon `{AE53796BC5D21A08}UI/Textures/Editor/EditableEntities/Characters/EditableEntity_Character_Rifleman.edds`. Colin will supply role art later; nothing new was drawn for v1.5.

10. **`SleeveRightUpperVelcro` on the Extra Camo CADPAT Crye shirt is unverified (new in v1.6).** The role patch now sits on `SleeveRightUpperVelcro` in each `CTG_crye_shirt_CADPAT_Patched_<ROLE>.et`. That slot name is used on RHS Status Quo Crye combat shirts by public RHS-based mods, and the left-side twin `SleeveLeftUpperVelcro` already works on this shirt, but the RHS shirt prefab itself was not opened (RHS EULA). If the role patch is missing or floats in game, open `crye_shirt_CADPAT.et` → `BaseLoadoutClothComponent` → `Slots` in Workbench and read the right-sleeve slot names. Fallback: put the role patch back on `SleeveRightVelcro` and move Brutal AI to whichever lower slot exists.
11. **`FactionManager_Editor` only covers Game Master worlds.** `Prefabs/MP/Managers/Factions/FactionManager_Editor.et` adds CTG for worlds that use that manager. Custom Conflict, Combat Ops or COE2 worlds need CTG added to *that* world's FactionManager (`Configs/Factions/CTG.conf`, `m_bIsPlayable 1`).

12. **Arsenal loadout saving (Bacon / vanilla) is unverified.** "CTG Saved Kit" is registered. The optional always-allow-save script in `research/CTG_ArsenalSaveOverride.c.draft` is **not** shipped.

13. **ION catalog may still contain Eastern-pattern items.** The whole ION catalog is attached on purpose. We do not filter items inside RHS catalogs.

14. **Old CTG_Faction folders and CP Factions.** Disable or remove older `CTG_Faction` v1–v7 project folders so you do not get two "CTG" factions. CP Factions (`CPO_US` / TFD, used by CAN2) is a separate faction and must stay that way. This addon's key is only `CTG`.
15. **Glasses removed in v1.9.** (Was: double glasses, fixed in v1.6.) `Eyes` is now empty too, so no role wears glasses. Historical note: `Character_CTG_Base.et` → `BaseLoadoutManagerComponent` → `Eyes` = ESS Crossbow black/clear; `EyeWear` is set to empty; `Helmet_CTG_ECH_LC_Green_CADPAT.et` → `Goggles` is set to empty. The RHS parent prefabs were not opened, so which of the two RHS sources drew the second pair is inferred, not confirmed. Both are cleared. If you still see two pairs, check the Workbench Log Console for a "slot not found" warning on `EyeWear` / `Goggles` and send it over.
16. **(Obsolete since v1.10: roles removed.) Pilot and Crewman used the RIFLE role patch.** CTG Patches has no PILOT or CREW patch. Adding one is a CTG Patches change (v1.7), after which those two roles can get their own shirts.
17. **Jump wings on every role.** As requested, every role wears the jump wings on the left lower sleeve.

18. **v1.7 capacity is estimated, not verified (most important v1.7 check).** There is no vanilla or RHS storage data (pouch/backpack `MaxCumulativeVolume`, `m_fMaxWeight`, item `ItemVolume`/weight) on the build machine, and the RHS prefabs are not opened (EULA). Every kit was placed the same way the Rifleman kit is: vest pouches hold what the Rifleman pouch holds, and everything new goes in the FILBE heavy backpack. Each backpack list is **ordered by priority**: role items first, then the Rifleman pack gear, then smokes, with the extra smokes last. If a storage is full when the kit spawns, the items at the end of its list are the ones that fail to spawn, so smokes are what drops first. Check every role in the Arsenal / inventory screen and count the backpack. Most at risk: Medic (27 smokes + medical), Engineer (6 C4 + 10 mines + 20 smokes), Grenadier (28 × 40 mm), Anti-Tank (4 SMAW tubes), Automatic Rifleman (5 × 200-round boxes). If something is missing, send the counts and they can be trimmed.
19. **No standalone M40A5 thermal scope exists, so none is packed.** RHS Status Quo has the thermal M40A5 only as a whole rifle (`{B65DCFEFE63F121D}Prefabs/Weapons/Rifles/M40/Rifle_M40A5_Thermal.et`). The only loose thermal optics are the AN/PAS-13G clip-ons (`Optic_Thermal_pas13g_m4m16`, `_mdo`, `_ts30a2`), and nothing on the box says they fit the M40A5 rail. Options for later: put the whole thermal M40A5 in the backpack, or test a PAS-13G clip-on on the M40A5 in Workbench.
20. **Grenadier rifle is RHS's own M4A1 + M203, not the CTG Rifleman M4.** `{251867FE9963CB67}Prefabs/Weapons/Rifles/M4A1/Rifle_M4A1_M203_RAS_TA31RCO_PEQ.et` (RHS Status Quo) has the same TA31 RCO as the Rifleman M4 but a RAS handguard and a PEQ instead of the Block II rail, M300C light and Prong flash hider. A CTG child of the Rifleman M4 with an M203 was not made because the M203 attachment slot ID on the Block II FSP is not readable without opening the RHS prefab. The Block II M203 (`{00D6DCF68C664480}Rifle_M4A1_M203_BLOCK_II.et`) is a one-line swap in `KITS['Grenadier']` if you prefer the Block II rail over the RCO.
21. **No white 40 mm smoke round exists.** Vanilla/RHS 40 mm smokes are red M713, green M715 and yellow M716 only, so the 6 smoke rounds are 2 of each. Illumination uses the vanilla `Ammo_Flare_40mm_M583A1_White`.
22. **40 mm rounds and SMAW rockets are in the backpack, not the vest.** The Okinawa rig has no 40 mm or SMAW pouches. Unused mag pouches on the Medic, Engineer, Grenadier and Automatic Rifleman are left empty rather than filled with items they may not accept.
23. **M249 boxes are in the backpack.** The rig's double-M4 pouches are not expected to take 200-round boxes, so all 5 are in the pack. They are big; if fewer than 5 spawn, cut the pack smokes.
24. **SMAW rocket count is 4 authored (3 HEAA + 1 HEDP), unverified.** Public RHS-based kits carry 3 tubes in the smaller FILBE pack; the heavy pack should take 4. Whether the launcher also spawns with a rocket loaded depends on the RHS launcher prefab (not opened).
25. **Detonator reuse and mine behaviour are vanilla.** The Engineer gets 2 vanilla `BlastingMachine_M34` (clicker + spare), 6 vanilla `DemoBlock_M112` and 10 vanilla `Mine_M14` (unarmed item; it arms when placed). Reusability of the M34 is not confirmed in game.
26. **Medic kit is the vanilla US `MedicalKit_01_US`.** That is the vanilla medic bag used to heal others. Saline is the vanilla `SalineBag_US_01`.
27. **Sniper M40A5 mags are M80A1 ball.** RHS has no M118LR magazine prefab for the M40 (only M80, M80A1, M61 AP and M62 tracer 5-round mags). M80A1 is used.
28. **Carl Gustaf mod is built for game 1.8.0.13 (v1.9, highest risk).** JMPanzerabwehr 1.0.0 has not been updated for 1.9 and its author says multiplayer is untested. It ships its own magazine-well script (`JMPA_MagazineWells.c`). If it fails to load, reload or fire on 1.9.0.42, revert the AT to the SMAW (`build_ctg_factions.py` → `KITS['AntiTank']`). The author's own kit (`JMPA_Character_US_CarlGustaf.et`) could not be opened, only its GUID is known. So the launcher is placed in the second weapon slot (same slot as the old SMAW) and the 84 mm rounds are in the pack, like the SMAW rockets. A spare `JMPA_Optic_CarlGustaf` is in the pack in case the launcher spawns without its scope.
29. **Minimi feeds the vanilla M249 boxes (assumed).** The Minimi mod ships no magazine prefabs and lives in the vanilla `M249` folder, so it almost certainly uses the M249 magazine well. Verify in game. The mod also overrides vanilla `InventoryItems_EntityCatalog_US.conf` and `Rifle_VZ58V.et` (same GUIDs as vanilla), which could clash with other mods that override the same files.
30. **XM2010 is referenced directly, with no CTG child prefab.** A CTG child of `RES_XM2010.et` that pre-fits the scope and suppressor needs the rifle's attachment-slot component IDs. Those can't be known without opening the APL-ND prefab, and the v1.9 plan also rules out inheriting APL-ND prefabs into CTG files. The mod page says the ready-made rifle has the 4-16x scope and suppressor fitted, so it should spawn complete. A spare black scope and suppressor are in the pack as insurance. A ready-to-fill draft child prefab is in `research/CTG_XM2010_Black.et.draft` if you want it after a Workbench screenshot (and a licence call).
31. **Breacher LAW is in the backpack.** Characters have three gun slots (primary, second/launcher, pistol). With the M4 primary and M870 in the second slot, the LAW spawns as the first backpack item. It should be equippable from the inventory. Adding a fourth weapon slot needs the vanilla slot definition (bone, slot type and index), checked in Workbench first, so it was not guessed.
32. **Group-name script is unverified on 1.9.0.42.** It was written against the official Script API signatures and a 1.7 script dump (`SetGroupLeader`, `CheckForLeader`, `RemovePlayer`, `SetCustomName/Description`, `GetPresetResource`). If Workbench reports a signature mismatch on compile, send the error and the 1.9 `SCR_AIGroup` function headers. The script only touches CTG groups created from a preset.
33. **Capacity (as issue 18).** 6 HEAT + optic (AT), LAW + 25 tube loads (Breacher) and 10 pack mags + scope + suppressor (Sniper) are authored first in the pack, so smokes drop first if the FILBE overflows.
34. **Early-version weapon mods.** The M870 (0.0.4) and XM2010 (0.0.9) could rename prefabs in an update. A broken path means a missing gun until CTG is patched with the new GUID.

## Helmet
All roles wear `Helmet_CTG_ECH_LC_Green_CADPAT.et`: ECH low-cut Green, CADPAT cover, PVS-31, Charge Pro and the **black Peltor**. See issue 4 for the cover-fit check. The old Ops-Core helmet stays in the CTG item catalog.

## Call signs and radio (names changed in v1.8; sizes and frequencies unchanged from v1.4)
| Group name | Role | Size | Frequency |
|---|---|---|---|
| [INF] C/S CANUCK 1 / 2 / 3 | Infantry section | 8 each | 30.0 / 31.0 / 32.0 MHz |
| [ARMD] C/S IRONSIDE 1 / 2 | Armour crew | 3 each | 33.0 / 34.0 MHz |
| [AIR] C/S HAWKEYE 1 / 2 | Aviation | 4 each | 35.0 / 36.0 MHz |
| [ENG] C/S HOLDFAST 1 / 2 | Engineers | 4 each | 37.0 / 38.0 MHz |
| [MED] C/S STARLIGHT 1 / 2 | Medics | 2 each | 39.0 / 40.0 MHz |

- Common platoon net: **48.0 MHz** (`m_iFactionRadioFrequency 48000`).
- AN/PRC-152A: Ch1 is the group frequency, which the game tunes automatically when you join a group. Ch2 should be 48.0 MHz, the faction frequency. See issue 5.
- **Why there's no group prefab:** in game 1.x the player group *entity* prefab is chosen by each world's `SCR_GroupsManagerComponent` and applies to every faction, while call signs, sizes and frequencies come from the faction's `SCR_GroupPreset` list. A CTG child of the vanilla player group prefab would never spawn unless the world's GroupsManager were overridden, which would change every faction. So the presets are the faction-scoped, add-only way to wire these groups.
- The Company/Platoon/Squad callsign generator (`m_CallsignInfo`) is still inherited from US. The group *name* shown is the CTG call sign above, with its v1.8 role prefix.

### Combat Ops Enhanced (COE2) and TFD
There is no new or duplicate TFD key. `TFD` / Task Force Dagger belongs to CP Factions (`CPO_US`, used by CAN2). The custom playable faction is **CTG** (key `CTG`). COE2 `missionHeader` template:
```json
"missionHeader": {
  "m_sCOE_DefaultPlayerFactionKey": "CTG",
  "m_sCOE_DefaultEnemyFactionKey": "USSR",
  "m_sCOE_DefaultCivilianFactionKey": ""
}
```
(Merge it into the existing missionHeader. The current live/test server configs still say `CPO_US` and were **not** changed. Note that COE2 only offers CTG if CTG Factions is loaded and the COE2 world's FactionManager lists CTG. The `FactionManager_Editor` override only covers GM-based worlds. See "Your own mission" below.)

## Optional: any-box save script (not shipped)
`/workspace/ctg_factions/research/CTG_ArsenalSaveOverride.c.draft` is a 6-line `modded class SCR_ArsenalManagerComponent` that always allows saving for faction `CTG`. Before using it, open `SCR_ArsenalManagerComponent.CanSaveLoadout` in Workbench's Script Editor (game 1.9). Confirm the signature matches, then copy the file to `scripts/Game/CTG/`. A wrong signature stops the whole mod from compiling, which is why it isn't shipped.

## Install
1. Close Workbench. Delete any old `CTG_Factions` folder in `Documents\My Games\ArmaReforger\addons\` (older CTG_Faction v1–v7 folders aren't needed with this mod, so remove or disable them to avoid two "CTG" factions). Keep a zip or copy of the old folder first.
2. Extract the zip so you get `addons\CTG_Factions\addon.gproj`.
3. Workbench: Add Existing Project, pick `CTG_Factions\addon.gproj`, then open it.
4. Resource Browser: go to `UI/Textures/Factions/CTG/` and `Assets/CTG_Factions/Flags/`, right-click each PNG, then Import (or Register and Reimport). The `.edds.meta` files are already there, so the GUIDs stay the same.
5. Check the Log Console. There should be no errors for `CTG_Factions`.

## Reimport list
v1.6 adds or changes **no textures**. If you already imported these three for v1.5 in the same project folder, there is nothing to reimport. If you are installing into a fresh folder, import all three:
1. `UI/Textures/Factions/CTG/CTG_Faction_Icon.png` → `{2D25B1D93D2CD2F1}UI/Textures/Factions/CTG/CTG_Faction_Icon.edds` (**changed in v1.5** — do this even if you already imported it for v1.4)
2. `UI/Textures/Factions/CTG/CTG_Faction_Flag.png` → `{4AE5D8326FC40BC3}UI/Textures/Factions/CTG/CTG_Faction_Flag.edds`
3. `Assets/CTG_Factions/Flags/CTG_Faction_Flag_Cloth_BCR.png` → `{5F50E3DF86650244}Assets/CTG_Factions/Flags/CTG_Faction_Flag_Cloth_BCR.edds` (used by `CTG_Faction_Flag.emat`)

## Using it in a scenario / Game Master
- **Any Game Master scenario** (the worlds that use `FactionManager_Editor`): CTG shows up on its own. It's in the faction list and on the respawn screen with all eight roles, and its characters are in the GM content browser under CTG.
- **Your own mission (Conflict, Combat Ops or a custom world):** select the world's FactionManager entity. Under `Factions`, add an entry and point it to `Configs/Factions/CTG.conf` with `m_bIsPlayable 1`. Then in the LoadoutManager, add the `Configs/Loadouts/Loadout_CTG_*.conf` entries in the order listed above. The stock Conflict and Combat Ops factions aren't changed on purpose, because forcing a third side into them breaks their two-sided setup.

## Relations
CTG starts friendly with `US`, `RHS_USAF` and `CIV`. Every faction not on that list, such as `USSR`, `RHS_AFRF` and FIA, is hostile.
Nothing is locked. In Game Master, open the faction (Esc > Factions, or double-click the faction in the attributes panel) and change Friendly or Hostile for any faction. To change the default, edit `m_aFriendlyFactionsIds` in `Configs/Factions/CTG.conf`.

## How to test in game
1. Reimport the three PNGs and compile/reload scripts. Confirm 0 errors in the Log Console.
2. F5 in a Game Master world, or publish v1.10 over the same Workshop item and launch with this addon plus the ten dependencies (CTG Patches 1.6+ and the four weapon mods).
3. **Faction icon:** in the faction list, respawn screen and the GM entity-browser CTG filter, the Canada flag should fill the icon slot (a 2:1 flag, not a thin strip in the middle of a square).
4. **Call signs (v1.8):** group menu shows [INF] C/S CANUCK 1–3, [ARMD] C/S IRONSIDE 1–2, [AIR] C/S HAWKEYE 1–2, [ENG] C/S HOLDFAST 1–2, [MED] C/S STARLIGHT 1–2, with the same sizes and frequencies as v1.4, and the 48.0 MHz platoon net. Check that the longer names are not cut off in the group list and group tile.
5. **Loadouts (v1.10):** eight roles plus CTG Saved Kit, in the order above; no Pilot or Crewman. Rifleman unchanged. Medic, Automatic Rifleman, Engineer, Grenadier, Sniper and Anti-Tank have the v1.7 kits: open each inventory and count against "Role loadouts (v1.7)" (capacity is estimated, issue 18). Anti-Tank has no LAW. Fire the M203 HE / smoke / illum, set off C4 with the M34 (and again with the same M34), place an M14 mine, heal another player with the medical kit. Breacher is armed since v1.9.
6. **Arsenal:** open a CTG arsenal / supply box as CTG. You should see vanilla US, Extra Camo US, RHS US/USAF (USMC catalog), ION and CTG items (ECH, Ops-Core, role shirts, CTG M4). You should **not** see vanilla USSR, FIA or RHS MSV / modern Russian Federation items (AK-family from those catalogs, Russian uniforms, MSV gear, and so on).
7. **Patches and helmet:** on all eight roles, left arm = IR Canada flag on top, jump wings below; right arm = role patch on top, Brutal AI below (Pilot and Crewman show RIFLE). ECH cover fit on the low-cut shell.
8. **Radio:** join a group and check Ch1 (group freq) and whether Ch2 is 48.0.
9. **Eyewear (v1.9):** no role wears glasses (nothing on the face or the helmet brim).
10. **v1.9 weapons and group names:** follow `TEST_CHECKLIST_v1_10.md` (Carl Gustaf, Minimi + M249 boxes, XM2010 scope/suppressor, Breacher LAW in pack, group name stays after a player joins).

## CTG Rifleman loadout (the base kit every role starts from)
| Slot | Item |
|---|---|
| Helmet | ECH low-cut Green with CADPAT cover, black Peltor headset, AN/PVS-31 on its NVG mount and a Charge Pro on `Rail_Right` (`Helmet_CTG_ECH_LC_Green_CADPAT.et`) |
| Shirt | Crye shirt CADPAT. Left sleeve: RHS Status Quo green IR Canada flag (`Patch_Canada_Flag_IRR`) on `SleeveLeftUpperVelcro`, CTG jump wings directly below on `SleeveLeftVelcro`. Right sleeve: the role patch on `SleeveRightUpperVelcro` (see the roles table), CTG "No Mercy (Brutal AI)" directly below on `SleeveRightVelcro` (`CTG_crye_shirt_CADPAT_Patched.et` + `_<ROLE>.et`) |
| Pants / Gloves / Boots | Crye pants CADPAT / Mechanix M-Pact Green / Rocky SV2 |
| Plate carrier / Rig | AVS 6x9 Green / AVS Okinawa Coyote 6x9 #3 pouch preset |
| Backpack | FILBE Heavy Olive |
| Primary | M4A1 Block II FSP with M150 RCO (TA31 ARD army), M300C black and SureFire Prong 3 all mounted, plus a loaded PMAG M855A1 (`Rifle_CTG_M4A1_BLOCK_II_FSP_RCO.et`) |
| Launcher / Pistol | M72A3 LAW / Glock 17 |
| Grenade slot | M67 |
| Eyes / Watch / Binoculars | none (v1.9: `Eyes`, `EyeWear` and helmet `Goggles` all empty) / Garmin Tactix Bravo green / Vector 21 rangefinder |
| Rig pouches (Okinawa 6x9 #3, worn over the AVS) | nerd2, flex, filbe3, tako and filbe2: 2 PMAG M855A1 each (10). tako2: 1 Glock mag. m67_1 and m67_2: 2 M67 each. m18_1 and m18_2: 2 AN-M8 white smoke each |
| Shirt | AN/PRC-152A |
| Pants | 1x AN-M8 white smoke, 6x field dressing, 3x tourniquet, 6x morphine |
| Backpack | 1x AN-M8, 2x each M18 green, red and violet, canteen, folded paper map, E-tool, plus the overflow: 1x M67, repair wrench, 2x Glock mag |

There's no M84. You set the quick slots in game (drag items onto the 1–0 bar). The prefab can't preset them.

## Role loadouts (v1.7, with the v1.9 changes)
Vest = `Vest_AVS_okinawa_Coy_6x9_3` pouches (mag pouches nerd2/flex/filbe3/tako/filbe2, pistol pouch tako2, M67 pouches m67_1/m67_2, smoke pouches m18_1/m18_2). Pants = `crye_pants_CADPAT`. Jacket = the role shirt (PRC-152). Back = `FILBE_Backpack_Heavy_Olive`, listed in spawn-priority order.

**Combat Medic.** Vest: 6 PMAG, 1 Glock mag, 4 M67, 4 AN-M8. Pants: 1 AN-M8, 6 dressings, 3 tourniquets, 6 morphine. Back: medical kit, 4 saline, 9 dressings, 7 tourniquets, 4 morphine, canteen, map, E-tool, 1 M67, wrench, 2 Glock mags, 1 AN-M8, 2 each M18 green/red/violet, 15 AN-M8. Totals: 15 dressings, 10 tourniquets, 10 morphine, 4 saline, 1 medkit, 27 smokes (21 white).

**Automatic Rifleman.** Weapons (v1.9): FN Minimi Para black, M72A3, Glock. Vest: 1 Glock mag, 2 M67, 4 AN-M8. Pants: 1 AN-M8, 4 dressings, 2 tourniquets, 1 morphine. Back: 5 M249 200-rd boxes, canteen, map, E-tool, wrench, 1 Glock mag, 1 AN-M8, 2 each M18 green/red/violet, 10 AN-M8. Totals: 22 smokes (16 white).

**Engineer.** Vest: 6 PMAG, 1 Glock mag, 4 M67, 4 AN-M8. Pants: Rifleman medical + 1 AN-M8. Back: canteen, map, E-tool, 1 M67, wrench, 2 Glock mags, 6 M112 C4, 2 M34 blasting machines, 10 M14 AP mines, 1 AN-M8, 2 each M18 green/red/violet, 8 AN-M8. Totals: 20 smokes (14 white).

**Grenadier.** Weapons: M4A1 M203 RAS TA31RCO PEQ, M72A3, Glock. Vest: 8 PMAG, 1 Glock mag, 4 M67, 4 AN-M8. Pants: Rifleman medical + 1 AN-M8. Back: 18 M406 HE, 4 M583A1 illum, 2 M713 red, 2 M715 green, 2 M716 yellow smoke, then the Rifleman pack (canteen, map, E-tool, M67, wrench, 2 Glock mags, 1 AN-M8, 2 each M18 green/red/violet).

**Sniper (v1.9).** Weapons: RES XM2010 (black), M72A3, Glock. Vest: 10 XM2010 5-rd AP mags (2 per mag pouch), 1 Glock mag, 4 M67, 4 AN-M8. Pants: Rifleman medical + 1 AN-M8. Back: 10 XM2010 mags, spare XM2010 scope, spare XM2010 suppressor, canteen, map, E-tool, wrench, 3 Glock mags, 1 each M18 green/red/violet. Totals: 20 mags (100 rounds), 4 frags, 8 smokes, 4 Glock mags.

**Anti-Tank (v1.9).** Weapons: CTG M4 RCO, M3 Carl Gustaf, Glock (no LAW). Vest: 10 PMAG, 1 Glock mag, 4 M67, 4 AN-M8. Pants: Rifleman medical + 1 AN-M8. Back: 6× 84 mm HEAT, spare Gustaf optic, then the Rifleman pack.

**Breacher (v1.9).** Weapons: CTG M4 RCO, RES M870, Glock. Vest: 6 PMAG (nerd2/flex/filbe3), 1 Glock mag, 4 M67, 4 AN-M8. Pants: Rifleman medical + 1 AN-M8. Back: M72A3 LAW, 25× 00 Buck 4-rd tube loads (100 shells), canteen, map, E-tool, 1 M67, wrench, 2 Glock mags, 1 AN-M8, 2 each M18 green/red/violet.

### New item GUIDs (all vanilla unless marked RHS)
| Item | Prefab |
|---|---|
| M249 | `{D2B48DEBEF38D7D7}Prefabs/Weapons/MachineGuns/M249/MG_M249.et` |
| M249 200-rd box | `{06D722FC2666EB83}Prefabs/Weapons/Magazines/Box_556x45_M249_200rnd_4Ball_1Tracer.et` |
| M4A1 + M203 (RHS) | `{251867FE9963CB67}Prefabs/Weapons/Rifles/M4A1/Rifle_M4A1_M203_RAS_TA31RCO_PEQ.et` |
| 40 mm HE | `{5375FA7CB1F68573}Prefabs/Weapons/Ammo/Ammo_Grenade_HE_M406.et` |
| 40 mm smoke red / green / yellow | `{BDD18BEEC1165353}…Ammo_Grenade_Smoke_M713_Red.et`, `{8D0A57DD48B62639}…Ammo_Grenade_Smoke_M715_Green.et`, `{CA429E5E3BAEC6A4}…Ammo_Grenade_Smoke_M716_Yellow.et` |
| 40 mm illumination | `{98DB57ECEDC81CC2}Prefabs/Weapons/Ammo/Ammo_Flare_40mm_M583A1_White.et` |
| M40A5 Optic PEQ (RHS) | `{56CE827F9AD5880E}Prefabs/Weapons/Rifles/M40/Rifle_M40A5_Optic_PEQ.et` |
| M40 5-rd M80A1 (RHS) | `{771467DBC661B9DE}Prefabs/Weapons/Magazines/Magazine_762x51_M40_5rnd_M80A1.et` |
| SMAW ACOG (RHS) | `{58210A8345D42E46}Prefabs/Weapons/Launchers/MK153/Launcher_MK153mod2_ACOG.et` |
| SMAW HEAA / HEDP (RHS) | `{2C935EF6F98E6354}…Container_MK153_HEAA.et`, `{27AC9FC7F5E2BEEB}…Container_MK153_HEDP.et` |
| Saline bag | `{00E36F41CA310E2A}Prefabs/Items/Medicine/SalineBag_01/SalineBag_US_01.et` |
| Medical kit | `{AE578EEA4244D41F}Prefabs/Items/Equipment/Kits/MedicalKit_01/MedicalKit_01_US.et` |
| C4 (M112) | `{33CBDE73AB48172A}Prefabs/Weapons/Explosives/DemoBlock_M112/DemoBlock_M112.et` |
| Detonator (M34) | `{CE0AF733722B3978}Prefabs/Items/Equipment/Detonators/BlastingMachine_M34/BlastingMachine_M34.et` |
| AP mine (M14) | `{E4C9F0A4090CFE4D}Prefabs/Weapons/Explosives/Mine_M14/Mine_M14.et` |

## Files
- `Configs/Factions/CTG.conf`: the faction. It inherits vanilla US for identity, callsigns, radio and the US arsenal, then overrides the key, name, red colour, icon, flag, group flags, call-sign groups, platoon net and friends. v1.5 also changes which extra item catalogs are added.
- `Configs/EntityCatalogs/CTG/CTG_Characters_EntityCatalog.conf`: puts the CTG characters in GM.
- `Configs/EntityCatalogs/CTG/CTG_InventoryItems_EntityCatalog.conf`: CTG items in the arsenal.
- `Configs/Loadouts/Loadout_CTG_*.conf`: the eight respawn loadouts.
- `Prefabs/Characters/Uniforms/CTG/CTG_crye_shirt_CADPAT_Patched_<ROLE>.et`: the role-patch shirts. Each one is a child of the patched shirt.
- `Prefabs/Characters/CTG/Character_CTG_Base.et` (clothing) and `Character_CTG_Rifleman.et` (weapons and items).
- `scripts/Game/CTG/CTG_AIGroup_PreservePresetName.c` (v1.9): keeps CTG preset group names after players join.
- `scripts/Game/CTG/CTG_EditableEntityLabels.c` and `Configs/Core/EditableEntityCore.conf`: the `FACTION_CTG` label (0x43544746) and its "Canuck Tactical Group" Game Master filter. The conf only adds to vanilla and uses the same GUID as vanilla.
- `Prefabs/MP/Managers/Factions/FactionManager_Editor.et` and `Loadouts/LoadoutManager_Editor.et`: add-only overrides with the same GUID as vanilla.
- `UI/Textures/Factions/CTG/`: the faction icon and flag (both 512×256 from v1.5), made from the CTG_Flags Canada art.
- `Assets/CTG_Factions/Flags/`: the flag-pole material.

## Publish
See `WORKSHOP_UPLOAD.md`. Colin publishes this himself. Nothing in this zip has been uploaded.

## Changelog
- v1.10: removed the Pilot and Crewman roles (character prefabs, loadout confs, LoadoutManager entries and GM catalog entries). Eight roles + CTG Saved Kit remain. All 11 groups, call signs, frequencies, kits, patches, dependencies and GUIDs unchanged.
- v1.9: Breacher armed (CTG M4 with 6 PMAG, RES M870 + 25 tube loads = 100 shells 00 Buck, M72A3 LAW in the pack, Glock). Anti-Tank: M3 Carl Gustaf + 6× 84 mm HEAT replaces the SMAW. Sniper: black RES XM2010 + 20× 5-rd AP replaces the M40A5. Automatic Rifleman: black FN Minimi Para replaces the M249 (same 5 M249 boxes). ESS Crossbow glasses removed from every role. New `CTG_AIGroup_PreservePresetName.c` keeps CTG group names after a player joins. Four new dependencies: `6AA0BCDF0F8993F6`, `6AD4F0AC7F9235FA`, `6A9D6B8C6A185D5E`, `6ACD37795C231521`. Call signs, frequencies, patches and existing GUIDs unchanged.
- v1.8: the 11 group names now carry a role prefix: [INF] C/S CANUCK 1–3, [ARMD] C/S IRONSIDE 1–2, [AIR] C/S HAWKEYE 1–2, [ENG] C/S HOLDFAST 1–2, [MED] C/S STARLIGHT 1–2. Group sizes, frequencies, the 48.0 MHz platoon net, loadouts, patches, eyewear, dependencies and all GUIDs unchanged. Only `CTG.conf` changed in the addon.
- v1.7: armed kits for six roles, each the Rifleman kit plus a delta: Combat Medic (6 mags, saline/medkit/extra medical, +15 smoke), Automatic Rifleman (M249, 5 boxes, LAW kept, smoke fill), Engineer (6 mags, 6 C4, 2 M34, 10 M14 AP mines, +8 smoke), Grenadier (RHS M4A1 M203 RCO, 18 HE / 6 smoke / 4 illum 40 mm, 8 mags), Sniper (RHS M40A5 PEQ, 10 mags, LAW, 4 Glock mags, 4 frags, 8 smoke), Anti-Tank (SMAW ACOG replaces the LAW, 3 HEAA + 1 HEDP). Rifleman, Breacher, Pilot, Crewman, patches, eyewear, call signs, frequencies, dependencies and existing GUIDs unchanged. No new prefabs. Capacity estimated, not verified in game.
- v1.6: four sleeve patches on every role (left: IR Canada flag over jump wings; right: IR-green role patch over Brutal AI; Pilot/Crewman use RIFLE). Eyewear is now one ESS Crossbow black frame / clear lens on every role; the second pair is removed by clearing the RHS `EyeWear` character slot and the ECH `Goggles` slot. Call signs, frequencies, loadouts, weapons, dependencies and GUIDs unchanged.
- v1.5: removed the vanilla USSR, FIA and RHS MSV item catalogs from the CTG arsenal. Vanilla US, Extra Camo US, RHS US/USAF (USMC catalog), ION and CTG items stay. Fixed the letterboxed (tiny) faction icon by making `CTG_Faction_Icon.png` a full-bleed 512×256 flag; same GUID. Call signs and frequencies are unchanged from v1.4 (validator-enforced). No new role art. Existing prefab and config GUIDs are unchanged. Requires CTG Patches v1.6 or newer.
- v1.4: replaced the roles with ten, in this order: Sniper, Anti-Tank, Rifleman, Automatic Rifleman, Breacher, Grenadier, Engineer, Combat Medic, Pilot, Crewman. Saved Kit stays last. Dropped Section 2IC. The Medic is now the Combat Medic and the C9 Gunner is now the Automatic Rifleman, both keeping their GUIDs. Added right-sleeve role patches from CTG Patches v1.6 (all eight role patches, including AT and BCHR). Requires CTG Patches v1.6 or newer. Added the CTG call-sign groups (CANUCK, IRONSIDE, HAWKEYE, HOLDFAST, STARLIGHT) with their own frequencies and a 48.0 MHz platoon net. Group flags now use the CTG flag instead of the US group flags. Added WORKSHOP_UPLOAD.md. Existing GUIDs are unchanged, apart from the removed Section 2IC.
- v1.3.3: every role now wears the ECH low-cut Green with the CADPAT cover, keeping the PVS-31, Charge Pro and Peltor. The old Ops-Core helmet is kept in the arsenal. Existing GUIDs are unchanged.
- v1.3.2: added the CTG Engineer loadout (unarmed, Rifleman kit), placed after the Sniper in the deploy list and the Game Master catalog. The README intro now lists all seven roles. Existing GUIDs are unchanged.
- v1.3.1: added the five unarmed role loadouts (Section 2IC, C9 Gunner, Grenadier, Medic, Sniper), registered after the Rifleman and also listed in the Game Master character catalog. Existing GUIDs are unchanged.
- v1.3: wide-open CTG arsenal catalogs (vanilla US/USSR/FIA, RHS USMC/MSV/ION, Extra Camo through US/USSR, and the CTG items), plus a "CTG Saved Kit" deploy entry for Bacon and vanilla saving. GUIDs are unchanged.
- v1.2: added a `FACTION_CTG` Game Master label and filter, so soldiers file under CTG instead of US. Added the Vector 21 rangefinder, the green Garmin watch, ESS Crossbow eyewear and a Charge Pro on the helmet. The AVS plate carrier and the Okinawa 6x9 #3 rig are worn together. Mags, grenades and smokes now go into named rig pouches, with the overflow in the backpack. All 6 white smokes are placed explicitly. GUIDs are unchanged.
- v1.1: left sleeve is now the green IR Canada flag (upper) with the CTG Brutal AI patch below it. This replaces the Canada (Torn) patch. GUIDs are unchanged.
- v1.0: first release.
