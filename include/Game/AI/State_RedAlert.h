#ifndef GAME_AI_STATE_REDALERT_H
#define GAME_AI_STATE_REDALERT_H

#include "Game/AI/State_Alert.h"

// Sure of an intruder.
class State_RedAlert : public State_Alert
{
public:
    State_RedAlert(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    char Unknown68[0x8];
};

#endif // GAME_AI_STATE_REDALERT_H
