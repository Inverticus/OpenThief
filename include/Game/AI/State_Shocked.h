#ifndef GAME_AI_STATE_SHOCKED_H
#define GAME_AI_STATE_SHOCKED_H

#include "Game/AI/State_Reaction.h"

// Getting electric shocks.
class State_Shocked : public State_Reaction
{
public:
    State_Shocked(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Source);

    virtual void Update();
    virtual EStateType GetType();
    virtual void UnknownVirtual14aba(); // slot 16: returns false here
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void Serialize(FArchive& Ar);

    static int GetEnabledProperty();    // the property of the behavior model that allows it
};

#endif // GAME_AI_STATE_SHOCKED_H
