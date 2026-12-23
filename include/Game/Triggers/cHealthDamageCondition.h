#ifndef GAME_TRIGGERS_CHEALTHDAMAGECONDITION_H
#define GAME_TRIGGERS_CHEALTHDAMAGECONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when the script's actor takes health damage of the chosen kind.
class cHealthDamageCondition : public cMessageCondition
{
public:
    cHealthDamageCondition() : cMessageCondition(CONDITION_HealthDamage) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cHealthDamageConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CHEALTHDAMAGECONDITION_H
