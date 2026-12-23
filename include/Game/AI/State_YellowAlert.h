#ifndef GAME_AI_STATE_YELLOWALERT_H
#define GAME_AI_STATE_YELLOWALERT_H

#include "Game/AI/State_Alert.h"

// Suspicious: somebody may be there.
class State_YellowAlert : public State_Alert
{
public:
    State_YellowAlert(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();
    virtual bool Unknown128();
    virtual bool React();
    virtual int Unknown168();

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    char Unknown68[0x4];
};

#endif // GAME_AI_STATE_YELLOWALERT_H
