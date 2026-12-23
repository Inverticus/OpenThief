#ifndef GAME_AI_CTACTICCHARGETARGET_H
#define GAME_AI_CTACTICCHARGETARGET_H

#include "Game/AI/cTactic.h"

// Running at the enemy.
class cTacticChargeTarget : public cTactic
{
public:
    cTacticChargeTarget(cAIBrain* Brain, cAIStateFactory* Factory, State* Combat, float Distance);

    virtual void Unknown00();
    virtual void Update();
    virtual EStateType GetType();
    virtual void UpdateAim();           // it looks at the target instead
    virtual void CheckTransitions();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void Serialize(FArchive& Ar);

    void UpdateFatigue();               // running tires it
    void UpdatePath();                  // goes to where the target is now
    void CheckIfStuck();                // it gets frustrated when it cannot move
    void TauntFleeingTarget();
    void ChooseNextTauntTime();
    bool FindDestination(FVector* Point); // false while the way it goes will do
    bool IsMoving();
    bool IsHeadingForTarget();

    float m_Distance;                   // 0x54, so near the target it attacks
    float m_PathDelay;                  // 0x58, seconds until UpdatePath looks for a new way
    int Unknown5C;
    bool m_HasPath;                     // 0x60, it was told to go and has not come to the end
    int Unknown64;                      // counts how often Unknown00 ran
    float m_StuckTime;                  // 0x68, seconds that it stands still
    bool m_HasTaunted;                  // 0x6C
    float m_NextTauntTime;              // 0x70
};

#endif // GAME_AI_CTACTICCHARGETARGET_H
