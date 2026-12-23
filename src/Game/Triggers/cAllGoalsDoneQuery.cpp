#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Triggers/cAllGoalsDoneQuery.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10A935C0
cTriggerCondition* cAllGoalsDoneQueryFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cAllGoalsDoneQuery;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10A93390 ?GetMessage@cAllGoalsDoneQuery@@UAEHXZ

// FUNCTION: 0x10A933A0
int cAllGoalsDoneQuery::IsMetBy(int Message, cTriggerParameters* Brought)
{
    int ExcludeHidden = GetParameters()->GetBool(0);
    int IncludeDoLast = GetParameters()->GetBool(1);
    APlayerPawn* Pawn = CastToPlayerPawn(GEngineSystems->m_PlayerPawn);
    if (!Pawn)
        return 0;
    int Count = Pawn->GetGoalCount();
    for (int i = 0; i < Count; i++)
    {
        FsGoal* Goal = (FsGoal*)Pawn->GetGoal(i);
        if (Goal && (Goal->bPrimary || IncludeDoLast) && Goal->GoalType != kGT_Note)
        {
            switch (Goal->GoalState)
            {
            case kGS_Pending:
            case kGS_Failed:
                return 0;
            case kGS_Hidden:
                if (!ExcludeHidden)
                    return 0;
                break;
            }
        }
    }
    return 1;
}
