#ifndef GAME_AI_CSTATERANGEDCOMBAT_H
#define GAME_AI_CSTATERANGEDCOMBAT_H

#include "Game/AI/cCombatBase.h"

// Fighting from a distance, with a rifle or a pistol.
class cStateRangedCombat : public cCombatBase
{
public:
    void SetCrouched(bool Crouched);    // a tactic makes the pawn change its stance

    char Unknown70[0xB1];
    bool m_Crouched;                    // 0x121
    bool m_IsChangingStance;            // 0x122
    char Unknown123[0x10D];
    bool Unknown230;
};

#endif // GAME_AI_CSTATERANGEDCOMBAT_H
