#ifndef GAME_TRIGGERS_CINTERPOLATIONPOINTREACHEDCONDITION_H
#define GAME_TRIGGERS_CINTERPOLATIONPOINTREACHEDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when a matinee sequence reaches a linked point.
class cInterpolationPointReachedCondition : public cMessageCondition
{
public:
    cInterpolationPointReachedCondition(int Message = CONDITION_InterpolationPointReached)
        : cMessageCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cInterpolationPointReachedConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CINTERPOLATIONPOINTREACHEDCONDITION_H
