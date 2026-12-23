#ifndef GAME_TRIGGERS_CGLOBALINTCONDITION_H
#define GAME_TRIGGERS_CGLOBALINTCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when a global number comes to compare as chosen with a number.
class cGlobalIntCondition : public cMessageCondition
{
public:
    cGlobalIntCondition(int Message = CONDITION_GlobalInt) : cMessageCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
    virtual ~cGlobalIntCondition();
};

class cGlobalIntConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CGLOBALINTCONDITION_H
