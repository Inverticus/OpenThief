#ifndef GAME_TRIGGERS_CLINKEDPROPERTYCHANGEDCONDITION_H
#define GAME_TRIGGERS_CLINKEDPROPERTYCHANGEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when a property changes on any object linked to the script's actor.
class cLinkedPropertyChangedCondition : public cMessageCondition
{
public:
    cLinkedPropertyChangedCondition() : cMessageCondition(CONDITION_LinkedPropertyChanged) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cLinkedPropertyChangedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CLINKEDPROPERTYCHANGEDCONDITION_H
