#ifndef GAME_TRIGGERS_CDOORSTATEQUERY_H
#define GAME_TRIGGERS_CDOORSTATEQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// "If my object's DoorState is currently [DoorState]."
class cDoorStateQuery : public cTriggerQuery
{
public:
    virtual int GetMessage();
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cDoorStateQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CDOORSTATEQUERY_H
