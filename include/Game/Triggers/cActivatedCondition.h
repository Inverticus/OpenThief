#ifndef GAME_TRIGGERS_CACTIVATEDCONDITION_H
#define GAME_TRIGGERS_CACTIVATEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when the actor is activated.
class cActivatedCondition : public cMessageCondition
{
public:
    cActivatedCondition(int Message = CONDITION_Activated) : cMessageCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cActivatedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CACTIVATEDCONDITION_H
