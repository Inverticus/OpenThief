#ifndef GAME_AI_CSTATEMELEECOMBAT_H
#define GAME_AI_CSTATEMELEECOMBAT_H

#include "Game/AI/State.h"

// Fighting hand to hand: it picks the next attack or strafe while the enemy is in reach.
class cStateMeleeCombat : public State
{
public:
    virtual void Update();
    virtual EStateType GetType();
    virtual void Serialize(FArchive& Ar);
    virtual int ChooseBehavior();

    int ChooseStrafeCount();            // from MeleeMinConsecutiveStrafes to MeleeMaxConsecutiveStrafes
    void ResetStrafes();                // it does something else next

    char Unknown40[4];
    float m_ChooseDelay;                // 0x44, seconds until it chooses again
    FString Unknown48;
    int Unknown54;                      // an EStateType
    int m_StrafeCount;                  // 0x58, strafes in a row so far
    int m_MaxStrafes;                   // 0x5C
    bool Unknown60;
};

#endif // GAME_AI_CSTATEMELEECOMBAT_H
