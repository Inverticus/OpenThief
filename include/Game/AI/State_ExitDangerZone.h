#ifndef GAME_AI_STATE_EXITDANGERZONE_H
#define GAME_AI_STATE_EXITDANGERZONE_H

#include "Game/AI/State.h"

// Getting out of a dangerous place.
class State_ExitDangerZone : public State
{
public:
    State_ExitDangerZone(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();
    virtual void UnknownVirtual14aab(); // slot 15: returns false here
    virtual void UnknownVirtual14aba(); // slot 16: returns false here
    virtual void UnknownVirtual14ba();  // slot 18: returns false here
    virtual void NotifyActivated(bool Resumed);
    virtual void Serialize(FArchive& Ar);

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    void FUN_10bce210();                // walks to a safe point

    FVector m_Origin;                   // 0x40  where the AI was when it began
};

#endif // GAME_AI_STATE_EXITDANGERZONE_H
