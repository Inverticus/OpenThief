#ifndef GAME_AI_ECOMBATPROPERTY_H
#define GAME_AI_ECOMBATPROPERTY_H

// The gamesys properties of AAICombatModel that the code reads, by the names its script gives them.
enum ECombatProperty
{
    PROP_MinTauntDelay = 0x10056C,      // seconds between what a fighting AI calls out
    PROP_MaxTauntDelay = 0x10056D,
    PROP_MinFleeTauntDelay = 0x10056E,  // the same while its target runs away
    PROP_MaxFleeTauntDelay = 0x10056F,
    PROP_MinTimeBetweenWeaponSwitches = 0x10059B,
    PROP_FleeingHealthPct = 0x100745,   // an AI below this part of its health may flee
    PROP_MeleeStrafeAnimMultiplier = 0x1007BE,
    PROP_NoWeaponSelectionPenalty = 0x800621,
    PROP_WeaponSwitchRangeDisabled = 0x80062C
};

#endif // GAME_AI_ECOMBATPROPERTY_H
