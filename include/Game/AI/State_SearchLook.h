#ifndef GAME_AI_STATE_SEARCHLOOK_H
#define GAME_AI_STATE_SEARCHLOOK_H

#include "Game/AI/State_SearchBehavior.h"

// A search stops here to look around.
class State_SearchLook : public State_SearchBehavior
{
public:
    State_SearchLook(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();
    virtual void CheckTransitions();
    virtual void NotifyActivated(bool Resumed);
    virtual void Serialize(FArchive& Ar);

    void FUN_10bd5860();

    float m_EndTime;                    // 0x44  game time
};

#endif // GAME_AI_STATE_SEARCHLOOK_H
