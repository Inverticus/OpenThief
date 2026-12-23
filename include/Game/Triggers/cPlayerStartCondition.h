#ifndef GAME_TRIGGERS_CPLAYERSTARTCONDITION_H
#define GAME_TRIGGERS_CPLAYERSTARTCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when the player starts the map.
class cPlayerStartCondition : public cMessageCondition
{
public:
    cPlayerStartCondition() : cMessageCondition(CONDITION_PlayerStart) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cPlayerStartConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CPLAYERSTARTCONDITION_H
