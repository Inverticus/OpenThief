#ifndef GAME_TRIGGERS_CFLAGSETTOFLAGCONDITION_H
#define GAME_TRIGGERS_CFLAGSETTOFLAGCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cFlagCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when a global flag is set as another one is.
class cFlagSetToFlagCondition : public cFlagCondition
{
public:
    cFlagSetToFlagCondition(int Message = CONDITION_FlagSetToFlag) : cFlagCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
};

class cFlagSetToFlagConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CFLAGSETTOFLAGCONDITION_H
