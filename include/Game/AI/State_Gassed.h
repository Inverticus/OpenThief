#ifndef GAME_AI_STATE_GASSED_H
#define GAME_AI_STATE_GASSED_H

#include "Game/AI/State_Reaction.h"

// Standing in gas.
class State_Gassed : public State_Reaction
{
public:
    State_Gassed(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Source);

    virtual void Update();
    virtual EStateType GetType();
    virtual void UnknownVirtual14aab(); // slot 15: returns false here
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void Serialize(FArchive& Ar);

    static int GetEnabledProperty();    // the property of the behavior model that allows it
};

#endif // GAME_AI_STATE_GASSED_H
