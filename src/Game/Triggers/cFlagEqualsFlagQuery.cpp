#include "Game/Core/Memory.h"
#include "Game/Core/cGlobalDataManager.h"
#include "Game/Triggers/cFlagEqualsFlagQuery.h"
#include "Game/Triggers/cTriggerFlagParam.h"
#include "Game/Triggers/cTriggerParameters.h"

// FUNCTION: 0x10A94330
cTriggerCondition* cFlagEqualsFlagQueryFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cFlagEqualsFlagQuery;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10A94050
int cFlagEqualsFlagQuery::IsMetBy(int Message, cTriggerParameters* Brought)
{
    cTriggerFlagParam* First = (cTriggerFlagParam*)GetParameters()->GetParameter(0);
    cTriggerFlagParam* Second = (cTriggerFlagParam*)GetParameters()->GetParameter(1);
    int FirstValue = GetStats()->GetFlag(First->GetFlag());
    int SecondValue = GetStats()->GetFlag(Second->GetFlag());
    return FirstValue == SecondValue;
}
