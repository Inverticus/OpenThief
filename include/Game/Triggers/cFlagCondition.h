#ifndef GAME_TRIGGERS_CFLAGCONDITION_H
#define GAME_TRIGGERS_CFLAGCONDITION_H

#include "Game/Triggers/cTriggerCondition.h"

// A condition on a global flag, heard of when the flag changes.
class cFlagCondition : public cMessageCondition
{
public:
    cFlagCondition(int Message) : cMessageCondition(Message) {}
    virtual void StartListening();
};

#endif // GAME_TRIGGERS_CFLAGCONDITION_H
