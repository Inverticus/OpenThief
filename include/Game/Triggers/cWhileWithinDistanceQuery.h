#ifndef GAME_TRIGGERS_CWHILEWITHINDISTANCEQUERY_H
#define GAME_TRIGGERS_CWHILEWITHINDISTANCEQUERY_H

#include "Game/Triggers/cWithinDistanceQuery.h"

// cWithinDistanceQuery, asked again and again: once a second.
class cWhileWithinDistanceQuery : public cWithinDistanceQuery
{
public:
    virtual int GetMessage() { return CONDITION_WhileWithinDistance; }
};

class cWhileWithinDistanceQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CWHILEWITHINDISTANCEQUERY_H
