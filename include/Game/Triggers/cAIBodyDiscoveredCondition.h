#ifndef GAME_TRIGGERS_CAIBODYDISCOVEREDCONDITION_H
#define GAME_TRIGGERS_CAIBODYDISCOVEREDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when another AI discovers the AI's body.
class cAIBodyDiscoveredCondition : public cMessageCondition
{
public:
    cAIBodyDiscoveredCondition() : cMessageCondition(CONDITION_AIBodyDiscovered) {}
    virtual ~cAIBodyDiscoveredCondition();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cAIBodyDiscoveredConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAIBODYDISCOVEREDCONDITION_H
