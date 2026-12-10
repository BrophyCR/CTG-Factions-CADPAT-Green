# CTG Factions v1.12

Update to v1.11. Addon GUID `A0A2328730495772` and project ID `CTG_Factions` are unchanged. Upload as an update to the CTG Factions Workshop item, never over CTG Factions Arid. Inherit-and-override only; no base-game or third-party file is shipped or edited.

Green is now the same as CTG Factions Arid apart from uniform, helmet and patch patterns (and the colour of the gloves and backpack, as before).

## Brought up to match Arid
1. **Armour vest.** `ArmoredVest` on `Character_CTG_Base.et` (all 8 roles inherit it) is now Extra Camo **REC PC Gen III OD** `{45A0CE6DF08B6B6E}Prefabs/Characters/Vests/Vest_PCGen_III/Vest_PCGen_III_Olive.et`, replacing the AVS 6x9 Green. The coyote AVS okinawa rig in the `Vest` slot is unchanged.
2. **Right-sleeve swap (all 9 patched shirts).** Base shirt: `SleeveRightUpperVelcro` = CTG group patch `CTG_Patch_Rect_NoMercy`, `SleeveRightVelcro` = `CTG_Patch_Role_RIFLE`. Each role shirt (`_AR`, `_AT`, `_BCHR`, `_ENG`, `_GRN`, `_MEDIC`, `_RIFLE`, `_SNPR`) now overrides `SleeveRightVelcro` with its own role patch and inherits the group patch above it. Green keeps its own (non-P2) role and jump-wing patches.
3. **Mobile spawns, ported from Arid v1.5 and renamed CTG_ARID → CTG, with new GUIDs:**
   - `scripts/Game/CTG/CTG_MobileAssembly.c` (classes `CTG_MobileSpawnPoint`, `CTG_MobileAssemblyComponent`, `CTG_DeployMobileSpawnUserAction`, `CTG_PackMobileSpawnUserAction`, `CTG_MobileSpawnLockComponent`)
   - `Prefabs/Systems/MobileAssembly/CTG_MobileSpawnPoint.et` `{CA83AF2C0AFC3B83}`
   - `Prefabs/Vehicles/Wheeled/M923A1/M923A1_command_CTG.et` `{44E1AD3429805D3F}`, `M923A1_command_MERDC_CTG.et` `{9C0034209F434B2A}`, `M923A1_combox_CTG.et` `{FA6B18F325676FFA}`, `M923A1_combox_MERDC_CTG.et` `{049C661C2FC1419E}`
   - `Prefabs/Items/Equipment/Radios/Radio_ANPRC77_CTG.et` `{73FCCBCCCF1DA86E}`, `Prefabs/Systems/DeployableRadios/DeployableItemRadioReplacementCTG.et` `{381090050A8436A9}`
   - `Configs/EntityCatalogs/CTG/CTG_Vehicles_EntityCatalog.conf` `{3A25983409C083F1}`, appended to `m_aEntityCatalogs +{}` in `Configs/Factions/CTG.conf` (append only, so the inherited US vehicle catalog and the ACM vehicles stay).
   - AN/PRC-77 (CTG) added to `CTG_InventoryItems_EntityCatalog.conf` (RADIO_BACKPACK, supply cost 50), same as Arid.
   - Credit: adapted from CPO Factions by JDripstein, under the Arma Public License (APL).
4. **Kept from Green:** AN/PRC-152A (OLD) in the shirt, crye CADPAT shirt and pants, olive FILBE Heavy backpack, green Mechanix gloves, green CADPAT ECH helmet.

## Both mods
5. **Black C79 Elcan replaces the ACOG.** `{D0E5099C896150BC}Prefabs/Weapons/Attachments/Optics/Optic_Elcan_C79/Pronto_Optic_Elcan_C79_BLK.et` (GUID confirmed by Colin from Workbench).
   - `Rifle_CTG_M4A1_BLOCK_II_FSP_RCO.et` `{D157F9801566BEA5}` (Rifleman, Medic, Engineer, Breacher, Anti-Tank): ACOG `{30B41A4172CBD098}` → C79.
   - Grenadier: new child `Prefabs/Weapons/Rifles/CTG/Rifle_CTG_M4A1_M203_RAS_C79_PEQ.et` `{E7B11FC8044B2504}` of vanilla `{251867FE9963CB67}Rifle_M4A1_M203_RAS_TA31RCO_PEQ.et`, with the C79 in the Optics slot (`AttachmentSlotComponent {5E0EEDB0BD59EE7D}`, the same Optics slot the CTG M4 uses). The Grenadier now carries the child.
   - Automatic Rifleman: new child `Prefabs/Weapons/MachineGuns/CTG/LMG_CTG_minimi_black_C79.et` `{8E9176EC764EECD6}` of the Minimi mod's `{9DB2F683D158F261}LMG_minimi_black.et`, with the C79 in an `Optic` slot (`AttachmentSlotComponent {692AE2BDD4328F95}`). **Needs a Workbench check:** the Minimi mod's prefab contents are not on the build machine, so this slot ID is taken from Global Conflicts Units' FN Minimi E2/E3 children, which mount this same C79 in that slot. If the Minimi Para has no such slot, the C79 will not appear on the AR and the slot ID must be corrected in Workbench.
   - No ACOG/TA31 references remain in any character, loadout or catalog file.
6. **Dependencies.** `addon.gproj` gains **Pronto Hub `631A9C6C92283C44`** and **Prontos Attachments `64656BF043969017`** (both were missing). Now 12 dependencies.
7. **Radio.** All 8 roles already had `{D69684663E89D6EA}Radio_ANPRC152A_OLD.et` in their role shirt. Verified, unchanged.
8. **5.56 mags in every vest mag pouch, all roles:**
   - Medic, Engineer, Breacher: `tako` and `filbe2` filled with 2× PMAG 30rd M855A1 each (6 → 10 on the rig).
   - Grenadier: `filbe2` filled with 2× PMAG (8 → 10).
   - Automatic Rifleman: all five pouches filled, 2× PMAG each (0 → 10). The 5 M249 200-rd boxes stay in the backpack.
   - Sniper: the 10 XM2010 mags in the five pouches are replaced by 10 PMAG. The 10 displaced XM2010 mags were moved into the backpack, which now holds 20 XM2010 mags (the Sniper still carries 20 in total). **Colin's decision needed**: keep them in the backpack, or accept 10.
   - Rifleman and Anti-Tank were already 10. Unchanged.

## Weight (estimate only)
No item weight data for the PMAG, XM2010 mag, C79 or radios is on the build machine, so these are real-world figures, not Reforger values. A loaded 30-rd PMAG is about 0.45–0.5 kg. Added per role: Medic/Engineer/Breacher +4 mags ≈ +1.8–2.0 kg; Grenadier +2 ≈ +0.9–1.0 kg; AR +10 ≈ +4.5–5.0 kg; Sniper +10 PMAG ≈ +4.5–5.0 kg (XM2010 total unchanged). The C79 vs ACOG difference and any backpack volume limit cannot be checked offline.

## Known open point
Green's `CTG.conf` friendly list is `"US" "RHS_USAF" "CIV"`; Arid's is `"US" "RHS_USAF" "CIV" "CTG"`. Not changed; Colin to decide.

## Workshop changelog line
v1.12: matches CTG Factions Arid: REC PC Gen III OD armour vest, right-sleeve patches swapped (group patch upper, role patch lower), mobile spawns (CTG M934A1 command trucks and deployable AN/PRC-77). Both mods: black C79 Elcan replaces the ACOG on every role, and goes on the AR; every vest mag pouch filled with 5.56 PMAGs; every role carries the AN/PRC-152A in the shirt. New dependencies: Pronto Hub, Prontos Attachments. Mobile spawn code adapted from CPO Factions by JDripstein (APL).
