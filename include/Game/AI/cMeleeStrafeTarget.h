#ifndef GAME_AI_CMELEESTRAFETARGET_H
#define GAME_AI_CMELEESTRAFETARGET_H

#include "Game/AI/cTactic.h"

// Sidestepping around the enemy, or stepping back from his blow.
class cMeleeStrafeTarget : public cTactic
{
public:
    cMeleeStrafeTarget(cAIBrain* Brain, cAIStateFactory* Factory, State* Combat, float Distance);

    virtual void Update();
    virtual EStateType GetType();
    virtual void CheckTransitions();
    virtual void NotifyActivated(bool Resumed);
    virtual void Serialize(FArchive& Ar);
    virtual float GetAnimRate();        // how fast it plays the steps

    float m_Distance;                   // 0x54, only a target nearer than this is worth it
};

#endif // GAME_AI_CMELEESTRAFETARGET_H
