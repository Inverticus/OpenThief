#ifndef GAME_AI_CWEAPONPAWNFILTER_H
#define GAME_AI_CWEAPONPAWNFILTER_H

#include "Game/AI/cPawnFilter.h"

// What a pawn has to carry.
enum EWeaponFilter
{
    WEAPONFILTER_Unarmed = 0,           // no weapon at all
    WEAPONFILTER_Melee = 1,
    WEAPONFILTER_Ranged = 2,
    WEAPONFILTER_Armed = 3              // any weapon
};

// The pawns that carry a kind of weapon, or none.
class cWeaponPawnFilter : public cPawnFilter
{
public:
    cWeaponPawnFilter(int Kind);

    virtual bool Matches(APawn* Pawn);

    int m_Kind;                         // 0x04, an EWeaponFilter
};

#endif // GAME_AI_CWEAPONPAWNFILTER_H
