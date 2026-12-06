# CTG Factions v1.10 changelog

## v1.10 (Pilot and Crewman removed)
Complete standalone replacement for v1.9 and older. Addon GUID `A0A2328730495772` unchanged; publish over the same Workshop item.
- Removed files: `Prefabs/Characters/CTG/Character_CTG_Pilot.et`, `Character_CTG_Crewman.et`, `Configs/Loadouts/Loadout_CTG_Pilot.conf`, `Loadout_CTG_Crewman.conf` and their four `.meta` files.
- Removed entries: CTG Pilot and CTG Crewman from `LoadoutManager_Editor.et` (respawn list) and from `CTG_Characters_EntityCatalog.conf` (Game Master).
- No Pilot/Crewman-only prefabs existed; the base patched shirt they wore is the parent of every role shirt and stays.
- All 11 groups unchanged: [INF] C/S CANUCK 1–3, [ARMD] C/S IRONSIDE 1–2, [AIR] C/S HAWKEYE 1–2, [ENG] C/S HOLDFAST 1–2, [MED] C/S STARLIGHT 1–2 (`CTG.conf` byte-identical to v1.9).
- Everything else identical to v1.9: eight role kits, olive FILBE Heavy pack, weapons, patches, group-name script, ten dependencies.

Workshop changelog line: v1.10: removed the Pilot and Crewman roles. Eight roles + CTG Saved Kit remain. All 11 groups, call signs, frequencies, kits, dependencies and GUIDs unchanged.

---

# v1.9 (previous release)

Complete standalone replacement for v1.8 and every older version. Addon GUID `A0A2328730495772` is unchanged, so publish it over the same Workshop item. Nothing has been uploaded.

## Weapons (all black variants, referenced from their Workshop mods, never copied or modified)
- **Anti-Tank:** the M3 Carl Gustaf (JMPanzerabwehr) replaces the RHS Mk153 SMAW ACOG. 6 × 84 mm HEAT rounds go first in the pack, followed by a spare Gustaf 3x optic in case the launcher spawns without one. The SMAW HEAA and HEDP rockets are removed. The CTG M4 RCO (10 PMAG) and Glock stay. There is still no LAW.
- **Breacher (now armed):** Rifleman kit with only 6 PMAGs, the CTG M4 RCO in the primary slot, the RESURRECT M870 in the second weapon slot, 25 × 00 Buck 4-round tube loads (100 shells) in the pack, the M72A3 LAW, and the Glock. The character has only three gun slots, so the **LAW rides first in the backpack**.
- **Sniper:** the RESURRECT XM2010 (default black parts) replaces the RHS M40A5. 20 × 5-round .300 Win Mag AP mags: 10 in the vest and 10 first in the pack. A spare black XM2010 scope and suppressor ride in the pack. The LAW and Glock stay. The M40A5 and its mags are removed.
- **Automatic Rifleman:** the black FN Minimi Para replaces the vanilla M249. The same 5 × 200-round M249 boxes stay (the Minimi mod ships no magazines of its own). The LAW and Glock stay.

## Kit
- **ESS Crossbow glasses removed from every role.** `Character_CTG_Base.et` → `Eyes` is now empty. `EyeWear` and the helmet `Goggles` slot stay explicitly empty so no parent RHS glasses come back.

## Groups
- New script `scripts/Game/CTG/CTG_AIGroup_PreservePresetName.c` (a `modded class SCR_AIGroup`) keeps the CTG predefined group name and description, for example "[INF] C/S CANUCK 1", after a player joins, after the leader changes and when the leader leaves. Before this, vanilla wiped the name when the first player joined. It only acts on faction key `CTG` groups created from a preset, and it always calls the vanilla code first. Call signs, sizes and frequencies are unchanged.

## Dependencies
- Added four Workshop dependencies: JMPanzerabwehr `6AA0BCDF0F8993F6`, RESURRECT MODEL 870 Shotgun `6AD4F0AC7F9235FA`, RESURRECT XM2010 Sniper Rifle `6A9D6B8C6A185D5E` and FN MINIMI Para 5.56 `6ACD37795C231521`. The six existing ones are kept. **The servers must subscribe to all ten.**

## Unchanged
Rifleman, Grenadier, Engineer, Combat Medic, Pilot and Crewman kits (v1.9 state), patches, helmet, call signs, frequencies, arsenal catalogs, faction icon and flag, and all existing GUIDs.

## Credits (APL / APL-ND, dependency + prefab reference only)
JMPanzerabwehr by jm3009 (APL). RESURRECT MODEL 870 Shotgun and RESURRECT XM2010 Sniper Rifle by ROGUE_D3viL_ (APL-ND). FN MINIMI Para 5.56 by Murevle, with contributor Valka_ (APL).

## Workshop changelog line
v1.9: Breacher armed (M4 6 mags, M870 + 100 shells 00 Buck, LAW, Glock). AT: Carl Gustaf + 6 HEAT replaces SMAW. Sniper: black XM2010 + 20 mags replaces M40A5. AR: black FN Minimi Para replaces M249 (same 5 × 200 boxes). ESS Crossbow glasses removed from all roles. CTG group names now stay after players join. New deps: JMPanzerabwehr, RESURRECT M870, RESURRECT XM2010, FN MINIMI Para 5.56 (credit to jm3009, ROGUE_D3viL_, Murevle/Valka_).
