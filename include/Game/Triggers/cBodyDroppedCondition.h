#ifndef GAME_TRIGGERS_CBODYDROPPEDCONDITION_H
#define GAME_TRIGGERS_CBODYDROPPEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// "When the player drops the bodies of linked object(s) [LinkFlavor]"
class cBodyDroppedCondition : public cMessageCondition
{
public:
    cBodyDroppedCondition() : cMessageCondition(CONDITION_BodyDropped) {}
    virtual ~cBodyDroppedCondition();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cBodyDroppedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CBODYDROPPEDCONDITION_H
