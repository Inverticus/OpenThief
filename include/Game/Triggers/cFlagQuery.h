#ifndef GAME_TRIGGERS_CFLAGQUERY_H
#define GAME_TRIGGERS_CFLAGQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// Asks whether a global flag is set or not.
class cFlagQuery : public cTriggerQuery
{
public:
    virtual int GetMessage() { return CONDITION_FlagQuery; }
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cFlagQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CFLAGQUERY_H
