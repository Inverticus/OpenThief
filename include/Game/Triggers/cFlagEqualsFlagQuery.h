#ifndef GAME_TRIGGERS_CFLAGEQUALSFLAGQUERY_H
#define GAME_TRIGGERS_CFLAGEQUALSFLAGQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// Asks whether one global flag is set as another one is.
class cFlagEqualsFlagQuery : public cTriggerQuery
{
public:
    virtual int GetMessage() { return CONDITION_FlagEqualsFlagQuery; }
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cFlagEqualsFlagQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CFLAGEQUALSFLAGQUERY_H
