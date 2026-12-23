#ifndef GAME_TRIGGERS_CAIREACHEDPATROLPOINTCONDITION_H
#define GAME_TRIGGERS_CAIREACHEDPATROLPOINTCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when the AI reaches a patrol point.
class cAIReachedPatrolPointCondition : public cMessageCondition
{
public:
    cAIReachedPatrolPointCondition() : cMessageCondition(CONDITION_AIReachedPatrolPoint) {}
    virtual ~cAIReachedPatrolPointCondition();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cAIReachedPatrolPointConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAIREACHEDPATROLPOINTCONDITION_H
