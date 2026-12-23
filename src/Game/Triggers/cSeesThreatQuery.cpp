#include "Game/AI/PawnWrapper.h"
#include "Game/Core/Memory.h"
#include "Game/Triggers/cSeesThreatQuery.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10B35C80
cTriggerCondition* cSeesThreatQueryFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cSeesThreatQuery;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10B35620
int cSeesThreatQuery::GetMessage()
{
    return CONDITION_SeesThreatQuery;
}

// FUNCTION: 0x10B35630
int cSeesThreatQuery::WaitsFor(int Message)
{
    return Message == CONDITION_SeesThreatQuery;
}

// FUNCTION: 0x10B35640
int cSeesThreatQuery::IsMetBy(int Message, cTriggerParameters* Brought)
{
    AActor* Actor = GetScript()->GetActor();
    return GetPawnWrapper(Actor)->IsThreatenedByPlayer(false);
}
