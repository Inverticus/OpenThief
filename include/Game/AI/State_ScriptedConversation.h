#ifndef GAME_AI_STATE_SCRIPTEDCONVERSATION_H
#define GAME_AI_STATE_SCRIPTEDCONVERSATION_H

#include "Game/AI/State.h"

// Taking part in a conversation of the conversation manager.
class State_ScriptedConversation : public State
{
public:
    State_ScriptedConversation(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    char Unknown40[8];
    bool m_Ended;                       // 0x48
    char Unknown49[7];
};

#endif // GAME_AI_STATE_SCRIPTEDCONVERSATION_H
