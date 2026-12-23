#ifndef GAME_AI_STATE_SEARCHBEHAVIOR_H
#define GAME_AI_STATE_SEARCHBEHAVIOR_H

#include "Game/AI/State.h"

// The base of the states a search moves on to: walking to a place, turning, looking around.
class State_SearchBehavior : public State
{
public:
    State_SearchBehavior(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();
    virtual void UnknownVirtual6a();    // passes it on to the search
    virtual void CheckTransitions();
    virtual bool CanConverse(APawn* Other);
    virtual bool RestartSearch();
    virtual void NotifyFrobbed(AActor* Other);
    virtual bool IsSearching();
    virtual void Serialize(FArchive& Ar);

    bool m_IsScanning;                  // 0x40  waits for a place and has no movement order yet
};

#endif // GAME_AI_STATE_SEARCHBEHAVIOR_H
