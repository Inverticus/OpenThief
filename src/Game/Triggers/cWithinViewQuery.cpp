#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/Triggers/cWithinViewQuery.h"
#include "Game/World/ActorView.h"

// FUNCTION: 0x10A91E70
cTriggerCondition* cWithinViewQueryFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cWithinViewQuery;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10A91E50
int cWithinViewQuery::IsMetBy(int Message, cTriggerParameters* Brought)
{
    return IsActorWithinView(GetScript()->GetActor()) ? 1 : 0;
}
