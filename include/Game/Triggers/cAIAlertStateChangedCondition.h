#ifndef GAME_TRIGGERS_CAIALERTSTATECHANGEDCONDITION_H
#define GAME_TRIGGERS_CAIALERTSTATECHANGEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when the AI's alert state changes to [EAlertState].
class cAIAlertStateChangedCondition : public cMessageCondition
{
public:
    cAIAlertStateChangedCondition() : cMessageCondition(CONDITION_AIAlertStateChanged) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();

    int m_LastAlertState;               // 0x14
};

class cAIAlertStateChangedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAIALERTSTATECHANGEDCONDITION_H
