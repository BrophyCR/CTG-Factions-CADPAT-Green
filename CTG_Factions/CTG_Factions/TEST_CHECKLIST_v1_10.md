# CTG Factions v1.10 in-game test checklist

Run this in Workbench (F5, Game Master world) on game 1.9.0.42 with all ten dependencies loaded, before publishing. Then run it once on the server after publishing.

## v1.10 checks (do these first)
- [ ] Respawn screen as CTG: exactly 8 roles in order (Sniper, Anti-Tank, Rifleman, Automatic Rifleman, Breacher, Grenadier, Engineer, Combat Medic), then CTG Saved Kit. **No CTG Pilot, no CTG Crewman.**
- [ ] Game Master content browser, CTG filter: 8 CTG characters, no Pilot/Crewman, no empty/broken entries.
- [ ] Group menu: all 11 groups present with the same sizes and frequencies: [INF] C/S CANUCK 1–3 (8 each, 30/31/32 MHz), [ARMD] C/S IRONSIDE 1–2 (3 each, 33/34), [AIR] C/S HAWKEYE 1–2 (4 each, 35/36), [ENG] C/S HOLDFAST 1–2 (4 each, 37/38), [MED] C/S STARLIGHT 1–2 (2 each, 39/40); platoon net 48.0 MHz.
- [ ] Join an IRONSIDE and a HAWKEYE group with one of the 8 roles: works, and the name stays.
- [ ] Log Console: no "resource not found" for `Character_CTG_Pilot` / `Character_CTG_Crewman` / `Loadout_CTG_Pilot` / `Loadout_CTG_Crewman`. If an existing mission/world (COE2, Conflict) listed those loadouts by hand in its own LoadoutManager, remove them there.

## 0. Load
- [ ] Workbench Log Console: 0 errors for CTG_Factions after Reload Scripts (the new `CTG_AIGroup_PreservePresetName.c` must compile).
- [ ] No "resource not found" or "slot not found" warning for any `Character_CTG_*.et`.

## 1. Carl Gustaf (highest risk: the mod was built for game 1.8.0.13)
- [ ] Deploy as **CTG Anti-Tank**. The Carl Gustaf is in the second weapon slot, with the CTG M4 RCO and Glock.
- [ ] The launcher shows its 3x optic. If it is already fitted, the spare optic in the pack is redundant (tell me and I'll remove it). If it isn't fitted, attach the spare from the pack and tell me.
- [ ] Count the 84 mm HEAT rounds in the pack. 6 are authored. Note whether one is already loaded.
- [ ] Reload and fire one round at a vehicle. Check the scope, the reload and the hit/damage.
- [ ] Multiplayer: a second player sees the shot. The author says multiplayer is untested.
- [ ] If the Gustaf fails to load or fire, don't publish. Tell me and the AT gets the SMAW back (one-line revert).

## 2. Minimi takes M249 boxes
- [ ] Deploy as **CTG Automatic Rifleman**. The black FN Minimi Para is in the primary slot, with the LAW and Glock.
- [ ] It spawns loaded, or loads one of the 5 × 200-round M249 boxes from the pack. Reload from the pack, fire a long burst, and reload again.
- [ ] If the boxes do not fit, stop and send a screenshot of the Minimi's magazine well and what it takes.
- [ ] Check the arsenal/US catalog still works. The Minimi mod overrides vanilla `InventoryItems_EntityCatalog_US.conf` and `Rifle_VZ58V.et`.

## 3. XM2010 scope and suppressor
- [ ] Deploy as **CTG Sniper**. The XM2010 is in the primary slot, with the LAW and Glock.
- [ ] Check whether the rifle spawns with the black 4-16x scope and the suppressor fitted.
  - Both fitted: the spare scope and suppressor in the pack are redundant (tell me and I'll remove them).
  - Not fitted: attach them from the pack and check they work. Then send a Workbench screenshot of `RES_XM2010.et` → its attachment slot components (optic + muzzle, with their component IDs) so a CTG child prefab can pre-fit them (see README issue 30).
- [ ] Count the mags: 10 in the vest pouches (2 per double-M4 pouch) + 10 in the pack = 20. Fire and reload once.

## 4. Breacher
- [ ] Deploy as **CTG Breacher**. The CTG M4 RCO is primary, the M870 is in the second weapon slot, and the Glock is in the pistol slot.
- [ ] The **M72A3 LAW is in the backpack** (first item). Check it actually spawned there and can be equipped. If it isn't there, tell me. The fix is either a 4th weapon slot (needs a Workbench check) or a choice between the LAW and the M870 in the slot.
- [ ] Count: 6 PMAG in the vest, 25 tube loads (100 shells) in the pack. Load the M870, fire and reload from the tube loads.

## 5. Group name stays after a player joins
- [ ] As CTG, open the group menu. The names show as before, e.g. "[INF] C/S CANUCK 1" (with the Atlas suffix where your UI shows it).
- [ ] Join "[INF] C/S CANUCK 1". The name stays "[INF] C/S CANUCK 1" and does **not** revert to plain "Atlas 1" / "Atlas Red 1".
- [ ] A second player joins. The leader leaves, then the group empties. The name stays every time.
- [ ] A leader can still rename the group by hand (that custom name should stay until the leader changes).
- [ ] Description and frequency unchanged.

## 6. No glasses
- [ ] Every one of the eight roles: no glasses on the face, nothing on the helmet brim.

## 7. Regression
- [ ] Rifleman, Grenadier, Engineer and Medic kits are unchanged.
- [ ] Patches on both sleeves, ECH helmet, radio Ch1 group frequency / 48.0 MHz platoon net.
- [ ] Capacity: note anything missing from each pack (smokes are last and drop first).
