#ifndef GAME_AI_STATE_BARKSCRIPT_H
#define GAME_AI_STATE_BARKSCRIPT_H

#include "Game/AI/State.h"

// Speaking or hearing the lines of a bark script.
class State_BarkScript : public State
{
public:
    State_BarkScript(cAIBrain* Brain, cAIStateFactory* Factory, int Script);

    virtual void Update();
    virtual EStateType GetType();
};

#endif // GAME_AI_STATE_BARKSCRIPT_H
