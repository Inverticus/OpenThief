#ifndef GAME_TRIGGERS_CPUDDLESTEPPEDONCONDITION_H
#define GAME_TRIGGERS_CPUDDLESTEPPEDONCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// "When this puddle is stepped on.": for the controller of a puddle.
class cPuddleSteppedOnCondition : public cMessageCondition
{
public:
    cPuddleSteppedOnCondition() : cMessageCondition(CONDITION_PuddleSteppedOn) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cPuddleSteppedOnConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CPUDDLESTEPPEDONCONDITION_H
