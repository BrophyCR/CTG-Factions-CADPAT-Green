# CTG Factions v1.12: Workshop upload (Colin publishes this himself)

Nothing has been uploaded. Use these steps to publish from your own Workbench. This zip is also a complete standalone hand-off (extract, reimport, test) for a friend.

## Dependencies (from `addon.gproj`; Workbench pins the versions installed when you publish)
| Mod | Workshop ID | Minimum version |
|---|---|---|
| Arma Reforger (vanilla) | `58D0FB3206B6F859` | current game |
| RHS – Status Quo | `595F2BF2F44836FB` | current Workshop |
| RHS – Content Pack 01 | `1337C0DE5DABBEEF` | current Workshop |
| RHS – Content Pack 02 | `BADC0DEDABBEDA5E` | current Workshop |
| RHS – Extra Camo Pack | `62E76AB6CC8DFD39` | current Workshop |
| CTG Patches | `D71456F1A4DA54A6` | **v1.6 or newer** |
| JMPanzerabwehr (jm3009) | `6AA0BCDF0F8993F6` | 1.0.0 |
| RESURRECT MODEL 870 Shotgun (ROGUE_D3viL_) | `6AD4F0AC7F9235FA` | 0.0.4 or newer |
| RESURRECT XM2010 Sniper Rifle (ROGUE_D3viL_) | `6A9D6B8C6A185D5E` | 0.0.9 or newer |
| FN MINIMI Para 5.56 (Murevle) | `6ACD37795C231521` | 1.0.3 or newer |

Before you publish, update all twelve to their current Workshop versions in the Workbench launcher. The publish dialog pins those versions. CTG Patches must be **v1.6 or newer**. It supplies all eight IR-green role patches (including AT and BCHR), the jump wings and the Brutal AI patch.

Do not drop any of the four RHS packs. The kit prefabs need Status Quo and Extra Camo directly. Content Pack 01 and 02 are not referenced by GUID in this addon's prefabs, but Status Quo and the USMC / ION catalogs require the Content Packs.

## Reimport list (do this before publishing or testing)
In the Resource Browser, right-click each file, then Import / Reimport. Keep the existing `.edds.meta` files so the GUIDs don't change.
v1.9 changes no textures. If you already imported these for v1.5/v1.6 in this folder, skip this step. In a fresh folder, import all three:
1. `UI/Textures/Factions/CTG/CTG_Faction_Icon.png`
2. `UI/Textures/Factions/CTG/CTG_Faction_Flag.png`
3. `Assets/CTG_Factions/Flags/CTG_Faction_Flag_Cloth_BCR.png`

Then Reload Scripts (the new `CTG_AIGroup_PreservePresetName.c` must compile) and check the Log Console for 0 errors on CTG_Factions.

## Quick test (F5 in a Game Master world)
- Faction list / GM CTG filter: the Canada flag should fill the icon (not a thin strip in a square).
- Respawn screen (v1.10): the 8 CTG roles in order (Sniper … Combat Medic), then CTG Saved Kit. No Pilot or Crewman.
- Group menu (v1.8 names): [INF] C/S CANUCK 1–3, [ARMD] C/S IRONSIDE 1–2, [AIR] C/S HAWKEYE 1–2, [ENG] C/S HOLDFAST 1–2, [MED] C/S STARLIGHT 1–2 with the same sizes and frequencies as v1.4. Check the longer names are not truncated. The radio shows the group frequency. Check whether Ch2 is at 48.0 MHz.
- Arsenal: vanilla US, Extra Camo US, RHS US/USAF, ION and CTG items present; no vanilla USSR, FIA or RHS MSV / modern Russian items.
- Sleeves on all eight roles: left arm IR Canada flag on top, jump wings below; right arm role patch on top, Brutal AI below. The ECH high-cut cover fits on the low-cut shell.
- v1.7 kits: deploy as each of Medic, Automatic Rifleman, Engineer, Grenadier, Sniper and Anti-Tank and count the backpack against README "Role loadouts (v1.7)". Capacity was estimated, so note anything missing (smokes are last in each list and drop first). Check the AT has no LAW, the M203 fires HE / smoke / illum, the M34 sets off the C4, and the medic kit heals another player.
- Eyewear (v1.9): no glasses on any role.
- v1.9 weapons: run `TEST_CHECKLIST_v1_10.md` (Carl Gustaf loads and fires, the Minimi takes the M249 boxes, the XM2010 has its scope and suppressor, the Breacher's LAW is in the pack, the group name stays after a player joins). **Do not publish if the Carl Gustaf fails on 1.9.0.42.**

See README.md for the full issues list and test steps.

## Publish steps
1. Open `CTG_Factions/addon.gproj` in Workbench, then Workbench > Publish Project (or Workshop > Publish).
2. Update the existing CTG Factions item, keeping the same Workshop ID. Set the **version to 1.11**.
3. Paste the v1.11 changelog line below. Add credits for the four weapon mods (jm3009, ROGUE_D3viL_, Murevle / Valka_) to the description. Keep visibility as before, add a preview image, then Publish.
4. On the server, bump the CTG Factions mod version (or leave it blank for latest) next to the 10 dependencies. **Add the four new weapon mods to the CAN1/CAN2 server mod lists**, or the AT, Breacher, Sniper and AR spawn without their guns.

## Changelog
- v1.10: removed the Pilot and Crewman roles. Eight roles + CTG Saved Kit remain. All 11 groups (CANUCK, IRONSIDE, HAWKEYE, HOLDFAST, STARLIGHT), call signs, frequencies, kits, dependencies and GUIDs unchanged.
- v1.9: Breacher armed (M4 6 mags, M870 + 100 shells 00 Buck, LAW, Glock). AT: Carl Gustaf + 6 HEAT replaces SMAW. Sniper: black XM2010 + 20 mags replaces M40A5. AR: black FN Minimi Para replaces M249 (same 5 × 200 boxes). ESS Crossbow glasses removed from all roles. CTG group names now stay after players join. New deps: JMPanzerabwehr, RESURRECT M870, RESURRECT XM2010, FN MINIMI Para 5.56 (credit jm3009, ROGUE_D3viL_, Murevle / Valka_).
- v1.8: the 11 group names now carry a role prefix: [INF] C/S CANUCK 1–3, [ARMD] C/S IRONSIDE 1–2, [AIR] C/S HAWKEYE 1–2, [ENG] C/S HOLDFAST 1–2, [MED] C/S STARLIGHT 1–2. Group sizes, frequencies, the 48.0 MHz net, loadouts, patches, eyewear, dependencies and GUIDs unchanged. No new prefabs.
- v1.7: armed kits for Combat Medic, Automatic Rifleman (M249), Engineer (C4, M34 detonators, M14 AP mines), Grenadier (M4A1 M203), Sniper (M40A5 PEQ) and Anti-Tank (SMAW ACOG, no LAW), each the Rifleman kit plus a delta. Rifleman, Breacher, Pilot, Crewman, patches, eyewear, call signs, frequencies, dependencies and GUIDs unchanged. No new prefabs.
- v1.6: four sleeve patches on every role (left: IR Canada flag over jump wings; right: IR-green role patch over Brutal AI; Pilot/Crewman use RIFLE). Eyewear is now one ESS Crossbow black frame / clear lens on every role; the duplicate pair is removed by clearing the RHS `EyeWear` character slot and the ECH `Goggles` slot. Call signs, frequencies, loadouts, weapons, dependencies and GUIDs unchanged.
- v1.5: removed the vanilla USSR, FIA and RHS MSV item catalogs from the CTG arsenal. Vanilla US, Extra Camo US, RHS US/USAF (USMC catalog), ION and CTG items stay. Fixed the letterboxed (tiny) faction icon by making `CTG_Faction_Icon.png` a full-bleed 512×256 flag; same GUID. Call signs and frequencies are unchanged from v1.4. No new role art. Existing prefab and config GUIDs are unchanged. Requires CTG Patches v1.6 or newer.
- v1.4: replaced the roles with ten, in this order: Sniper, Anti-Tank, Rifleman, Automatic Rifleman, Breacher, Grenadier, Engineer, Combat Medic, Pilot, Crewman. Saved Kit stays last. Dropped Section 2IC. The Medic is now the Combat Medic and the C9 Gunner is now the Automatic Rifleman, both keeping their GUIDs. Added right-sleeve role patches from CTG Patches v1.6 (all eight role patches, including AT and BCHR). Requires CTG Patches v1.6 or newer. Added the CTG call-sign groups (CANUCK, IRONSIDE, HAWKEYE, HOLDFAST, STARLIGHT) with their own frequencies and a 48.0 MHz platoon net. Group flags now use the CTG flag instead of the US group flags. Added WORKSHOP_UPLOAD.md. Existing GUIDs are unchanged, apart from the removed Section 2IC.
- v1.3.3: every role now wears the ECH low-cut Green with the CADPAT cover, keeping the PVS-31, Charge Pro and the Peltor. The old Ops-Core helmet is kept in the arsenal. Existing GUIDs are unchanged.
- v1.3.2: added the CTG Engineer loadout (unarmed, Rifleman kit), placed after the Sniper in the deploy list and the Game Master catalog. The README intro now lists all seven roles. Existing GUIDs are unchanged.
- v1.3.1: added the five unarmed role loadouts (Section 2IC, C9 Gunner, Grenadier, Medic, Sniper), registered after the Rifleman and also listed in the Game Master character catalog. Existing GUIDs are unchanged.
- v1.3: wide-open CTG arsenal catalogs (vanilla US/USSR/FIA, RHS USMC/MSV/ION, Extra Camo through US/USSR, and the CTG items), plus a "CTG Saved Kit" deploy entry for Bacon and vanilla saving. GUIDs are unchanged.
- v1.2: added a `FACTION_CTG` Game Master label and filter, so soldiers file under CTG instead of US. Added the Vector 21 rangefinder, the green Garmin watch, ESS Crossbow eyewear and a Charge Pro on the helmet. The AVS plate carrier and the Okinawa 6x9 #3 rig are worn together. Mags, grenades and smokes now go into named rig pouches, with the overflow in the backpack. All 6 white smokes are placed explicitly. GUIDs are unchanged.
- v1.1: left sleeve is now the green IR Canada flag (upper) with the CTG Brutal AI patch below it. This replaces the Canada (Torn) patch. GUIDs are unchanged.
- v1.0: first release.

## v1.11 additions
- Changelog line: v1.11: US-side content (vanilla US, RHS US) now shows under the CTG GM chip and in Frontline/COE2 building. Adds a placeable "CTG Spawn Point" in Game Master. Dependencies and GUIDs unchanged.
- Before publishing, run `TEST_CHECKLIST_v1_11.md` and compile scripts (the new label-alias script has not been Workbench-compiled yet).

## v1.12 additions
- New dependencies (both were missing): **Pronto Hub `631A9C6C92283C44`** and **Prontos Attachments `64656BF043969017`**. The addon now has 12 dependencies. Add both to the CAN1/CAN2 server mod lists if they are not already there, or the C79 will not load.
- Changelog line: v1.12: matches CTG Factions Arid: REC PC Gen III OD armour vest, right-sleeve patches swapped (group patch upper, role patch lower), mobile spawns (CTG M934A1 command trucks and deployable AN/PRC-77). Both mods: black C79 Elcan replaces the ACOG on every role, and goes on the AR; every vest mag pouch filled with 5.56 PMAGs; every role carries the AN/PRC-152A in the shirt. New dependencies: Pronto Hub, Prontos Attachments. Mobile spawn code adapted from CPO Factions by JDripstein (APL).
- Before publishing, compile scripts (`CTG_MobileAssembly.c` is new in Green) and run `TEST_CHECKLIST_v1_12.md`.
