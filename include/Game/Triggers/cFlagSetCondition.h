#ifndef GAME_TRIGGERS_CFLAGSETCONDITION_H
#define GAME_TRIGGERS_CFLAGSETCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cFlagCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when a global flag is set or cleared, as chosen.
class cFlagSetCondition : public cFlagCondition
{
public:
    cFlagSetCondition(int Message = CONDITION_FlagSet) : cFlagCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
};

class cFlagSetConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CFLAGSETCONDITION_H
