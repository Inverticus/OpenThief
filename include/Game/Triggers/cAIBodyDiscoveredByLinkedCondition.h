#ifndef GAME_TRIGGERS_CAIBODYDISCOVEREDBYLINKEDCONDITION_H
#define GAME_TRIGGERS_CAIBODYDISCOVEREDBYLINKEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when the AI's body is discovered by an AI that it links to with [LinkFlavor].
class cAIBodyDiscoveredByLinkedCondition : public cMessageCondition
{
public:
    cAIBodyDiscoveredByLinkedCondition() : cMessageCondition(CONDITION_AIBodyDiscoveredByLinked) {}
    virtual ~cAIBodyDiscoveredByLinkedCondition();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cAIBodyDiscoveredByLinkedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAIBODYDISCOVEREDBYLINKEDCONDITION_H
