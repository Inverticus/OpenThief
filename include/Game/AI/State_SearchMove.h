#ifndef GAME_AI_STATE_SEARCHMOVE_H
#define GAME_AI_STATE_SEARCHMOVE_H

#include "Core/Core.h"
#include "Game/AI/State_SearchBehavior.h"

// A search walks to its next place.
class State_SearchMove : public State_SearchBehavior
{
public:
    State_SearchMove(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void Serialize(FArchive& Ar);

    float m_CreatedAt;                  // 0x44  game time
    FVector Unknown48;                  // 0x48
    bool Unknown54;                     // 0x54
};

#endif // GAME_AI_STATE_SEARCHMOVE_H
