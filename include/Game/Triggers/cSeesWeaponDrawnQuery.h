#ifndef GAME_TRIGGERS_CSEESWEAPONDRAWNQUERY_H
#define GAME_TRIGGERS_CSEESWEAPONDRAWNQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// "When this AI sees the player with weapon drawn"
class cSeesWeaponDrawnQuery : public cTriggerQuery
{
public:
    virtual int GetMessage();
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cSeesWeaponDrawnQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CSEESWEAPONDRAWNQUERY_H
