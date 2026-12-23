#ifndef GAME_AI_STATE_GREENALERT_H
#define GAME_AI_STATE_GREENALERT_H

#include "Game/AI/State_Alert.h"

// Something seemed odd.
class State_GreenAlert : public State_Alert
{
public:
    State_GreenAlert(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();
    virtual bool Unknown128();
    virtual bool React();
    virtual bool FUN_10be8ee0();
    virtual int Unknown168();

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    float m_LookInterval;               // 0x68  seconds between looks around
};

#endif // GAME_AI_STATE_GREENALERT_H
