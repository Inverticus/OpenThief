#ifndef GAME_TRIGGERS_CFROBCONDITION_H
#define GAME_TRIGGERS_CFROBCONDITION_H

#include "Game/Triggers/cTriggerCondition.h"

// A condition met when the script's actor is frobbed.
class cFrobCondition : public cMessageCondition
{
public:
    cFrobCondition(int Message) : cMessageCondition(Message) {}
    virtual void StartListening();
};

#endif // GAME_TRIGGERS_CFROBCONDITION_H
