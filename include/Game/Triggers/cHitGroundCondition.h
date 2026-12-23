#ifndef GAME_TRIGGERS_CHITGROUNDCONDITION_H
#define GAME_TRIGGERS_CHITGROUNDCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// "When my object contacts the ground.": it hit a floor of the map, not a wall. Elemental arrows make their
// puddles with it.
class cHitGroundCondition : public cMessageCondition
{
public:
    cHitGroundCondition() : cMessageCondition(CONDITION_HitGround) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cHitGroundConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CHITGROUNDCONDITION_H
