#ifndef GAME_TRIGGERS_CMATINEETRIGGERCONDITION_H
#define GAME_TRIGGERS_CMATINEETRIGGERCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when a matinee sequence fires the named trigger event.
class cMatineeTriggerCondition : public cMessageCondition
{
public:
    cMatineeTriggerCondition(int Message = CONDITION_MatineeTrigger) : cMessageCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cMatineeTriggerConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CMATINEETRIGGERCONDITION_H
