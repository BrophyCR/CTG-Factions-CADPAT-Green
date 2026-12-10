# CTG Factions v1.12 test checklist

Run in Workbench (F5, Game Master world, all **twelve** dependencies, including Pronto Hub and Prontos Attachments). Then on CAN1/CAN2 after Colin publishes. Earlier checklists (v1.10, v1.11) still apply to groups, the GM chip and the static spawn point.

## 0. Compile and dependencies
- [ ] Workbench lists 12 dependencies and none are missing: the previous ten + Pronto Hub `631A9C6C92283C44` + Prontos Attachments `64656BF043969017`.
- [ ] Reload Scripts / Ctrl+F7: 0 errors. `CTG_MobileAssembly.c` is new in Green.
- [ ] Log Console: no "resource not found" / "wrong GUID" for any CTG prefab, the C79, the M203 child or the C9 child.

## 1. Armour vest
- [ ] Every role wears the REC PC Gen III OD armour vest (olive), with the coyote AVS okinawa rig over it.

## 2. Right-sleeve patches
- [ ] Every role: right upper sleeve = CTG group patch (NoMercy); right lower sleeve = that role's role patch. Left sleeve unchanged (IR Canada flag upper, Jump Wings CADPAT lower).

## 3. Pouches and 5.56 mags (all 8 roles)
- [ ] All five double-M4 pouches on the AVS rig (nerd2, flex, filbe3, tako, filbe2) show 2× PMAG 30rd 5.56, on **every** role including the Automatic Rifleman and the Sniper.
- [ ] Automatic Rifleman: the 5 M249 200-rd boxes are still in the backpack.
- [ ] Sniper: 20 XM2010 mags in the backpack (moved there from the vest). Count them; if some don't spawn, the backpack is full.
- [ ] Nobody is so heavy that they cannot sprint; note the weight bar for AR and Sniper.

## 4. Radio
- [ ] Every role has exactly one AN/PRC-152A in the shirt storage (crye CADPAT role shirt).

## 5. Black C79 Elcan
- [ ] CTG M4 (Rifleman, Medic, Engineer, Breacher, Anti-Tank): black C79 mounted, no ACOG.
- [ ] Grenadier: his M4A1 M203 has the black C79, no ACOG; the M203 still works.
- [ ] **Automatic Rifleman: black C79 on the Minimi.** If it is missing or floating, the optic slot ID `{692AE2BDD4328F95}` is wrong for the Minimi Para: open `LMG_minimi_black.et` in Workbench, note the optic slot's component ID and send it.
- [ ] Aim through each C79: reticle and zoom work.

## 6. Mobile spawns
- [ ] GM → Vehicles, CTG chip: "M934A1 Command Truck (CTG)" and "(CTG, MERDC)" are listed.
- [ ] Park each truck, use "Deploy spawn point" at the trunk, respawn there as CTG; "Pack up spawn point" removes it.
- [ ] Seats are locked while deployed; driving off packs it.
- [ ] Arsenal: "AN/PRC-77 (CTG)"; deploy it as a CTG group member and respawn there; recover it and the spawn disappears.
- [ ] Non-CTG players cannot use CTG truck or radio spawns.

## 7. ACM vehicles
- [ ] With CTG ACM Vehicles to US loaded (not Pirate01's original): Vehicle Depot and GM vehicle list for CTG still show the ACM vehicles, plus the two CTG command trucks.

## 8. Parity with Arid
- [ ] Compare with CTG Factions Arid v1.7: same vest, sleeve order, pouches, radio position, optics and mobile spawns; only uniform/helmet/patch patterns (plus glove and backpack colour) differ.
