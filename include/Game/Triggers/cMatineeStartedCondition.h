#ifndef GAME_TRIGGERS_CMATINEESTARTEDCONDITION_H
#define GAME_TRIGGERS_CMATINEESTARTEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when a matinee sequence of a tag starts.
class cMatineeStartedCondition : public cMessageCondition
{
public:
    cMatineeStartedCondition(int Message = CONDITION_MatineeStarted) : cMessageCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cMatineeStartedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CMATINEESTARTEDCONDITION_H
