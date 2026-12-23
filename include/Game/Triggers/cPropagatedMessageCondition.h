#ifndef GAME_TRIGGERS_CPROPAGATEDMESSAGECONDITION_H
#define GAME_TRIGGERS_CPROPAGATEDMESSAGECONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when a linked object gets the named script message.
class cPropagatedMessageCondition : public cMessageCondition
{
public:
    cPropagatedMessageCondition(int Message = CONDITION_PropagatedMessage) : cMessageCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cPropagatedMessageConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CPROPAGATEDMESSAGECONDITION_H
