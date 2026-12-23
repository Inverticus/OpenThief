#ifndef GAME_TRIGGERS_CAIEVIDENCEQUERY_H
#define GAME_TRIGGERS_CAIEVIDENCEQUERY_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"
#include "Game/Triggers/cTriggerQuery.h"

// "When the AI receives evidence of type [Enum:EEvidenceType]"
class cAIEvidenceQuery : public cTriggerQuery
{
public:
    static int GetNumber();             // CONDITION_AIEvidenceQuery, for the list of conditions
    virtual int GetMessage();           // GetNumber
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
};

class cAIEvidenceQueryFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CAIEVIDENCEQUERY_H
