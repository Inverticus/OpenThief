#ifndef GAME_TRIGGERS_CMAPARRIVALCONDITION_H
#define GAME_TRIGGERS_CMAPARRIVALCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cMapSimStartCondition.h"

// Met when the map starts after arriving from another map, not when a save is loaded.
class cMapArrivalCondition : public cMapSimStartCondition
{
public:
    cMapArrivalCondition() : cMapSimStartCondition(CONDITION_MapArrival) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
};

extern bool GIsLoadingSave;            // 0x10F45C0E

class cMapArrivalConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CMAPARRIVALCONDITION_H
