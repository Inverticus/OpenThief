#ifndef GAME_TRIGGERS_CAIALERTEDCONDITION_H
#define GAME_TRIGGERS_CAIALERTEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when the AI becomes alerted.
class cAIAlertedCondition : public cMessageCondition
{
public:
    cAIAlertedCondition() : cMessageCondition(CONDITION_AIAlerted) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cAIAlertedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAIALERTEDCONDITION_H
