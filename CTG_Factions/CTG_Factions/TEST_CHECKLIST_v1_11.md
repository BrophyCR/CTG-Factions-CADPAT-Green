# CTG Factions v1.11 test checklist

Run in Workbench (F5, Game Master world, game 1.9.0.42, all ten dependencies). Then run it on CAN2 (COE2 Persistent Ops / CPO Frontline) after Colin publishes. The previous checklist (`TEST_CHECKLIST_v1_10.md`) still applies to kit and roles.

## 0. Compile
- [ ] Reload Scripts / Ctrl+F7: 0 errors. `CTG_FrontlineLabelAlias.c` is new and has never been Workbench-compiled. If `typename.StringToEnum` does not return -1 for a missing name, or the `int` → enum assignment fails to compile, send me the Log Console line.
- [ ] Log Console: no "resource not found" for `E_SpawnPoint_CTG.et` or `Systems.conf`.

## 1. GM faction chip
- [ ] Content browser, cycle factions to **CTG**: vanilla US vehicles, compositions and buildings show, and so do RHS US (USAF/USMC/USA) ones.
- [ ] Still listed: our own CTG characters and groups.
- [ ] **Not** listed under the CTG chip: Russian, insurgent or FIA content.
- [ ] The US and USSR chips are unchanged.

## 2. Spawn point
- [ ] Content browser → Systems (or the Modded filter, or search "CTG Spawn Point"): **CTG Spawn Point** is listed and placeable.
- [ ] Place it. Its hover/details show faction CTG.
- [ ] As a player on CTG, the respawn map shows "CTG Spawn Point" and you can spawn on it.
- [ ] A player on another faction cannot pick it.
- [ ] Save/restart in COE2: it persists like vanilla spawn points (report if it does not).

## 3. Building (Frontline / COE2 build menu)
- [ ] As a CTG commander or engineer, open the build menu at a CTG provider/base: US compositions show.
- [ ] Place one, and confirm it is accepted by the server (no "can't place" / it doesn't vanish).
- [ ] Al-Qatala still builds as before.
