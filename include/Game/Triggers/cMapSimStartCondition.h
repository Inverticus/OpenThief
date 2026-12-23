#ifndef GAME_TRIGGERS_CMAPSIMSTARTCONDITION_H
#define GAME_TRIGGERS_CMAPSIMSTARTCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met when the map starts to run, whether it was travelled to, loaded or launched.
class cMapSimStartCondition : public cMessageCondition
{
public:
    cMapSimStartCondition(int Message = CONDITION_MapSimStart) : cMessageCondition(Message) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
};

class cMapSimStartConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CMAPSIMSTARTCONDITION_H
