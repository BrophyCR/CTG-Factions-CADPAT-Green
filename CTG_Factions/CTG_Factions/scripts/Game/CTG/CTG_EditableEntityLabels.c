//------------------------------------------------------------------------------------------------
//! CTG faction label: gives Canuck Tactical Group its own Game Master faction filter, so CTG
//! soldiers are filed under CTG instead of the label inherited from US / RHS_USAF.
//! The value must be unique across all mods extending this enum: "CTGF" in ASCII, 0x43544746.
//------------------------------------------------------------------------------------------------
modded enum EEditableEntityLabel
{
	FACTION_CTG = 1129596742,
}
