#ifndef GAME_TRIGGERS_CMATINEEFINISHEDCONDITION_H
#define GAME_TRIGGERS_CMATINEEFINISHEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when a matinee sequence of a tag ends.
class cMatineeFinishedCondition : public cMessageCondition
{
public:
    cMatineeFinishedCondition(int Message = CONDITION_MatineeFinished) : cMessageCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cMatineeFinishedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CMATINEEFINISHEDCONDITION_H
