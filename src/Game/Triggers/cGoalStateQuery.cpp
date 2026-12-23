#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Triggers/cGoalStateQuery.h"
#include "Game/Triggers/cTriggerIntParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerRelationParam.h"
#include "Game/Triggers/cTriggerStringParam.h"
#include "Game/Triggers/cTriggerSuperEnumParam.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10A93460
cTriggerCondition* cGoalStateQueryFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cGoalStateQuery;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10A93660
int cGoalStateQuery::IsMetBy(int Message, cTriggerParameters* Brought)
{
    FName Goal(*((cTriggerStringParam*)GetParameters()->GetParameter(0))->GetValue());
    cTriggerRelationParam* Relation = (cTriggerRelationParam*)GetParameters()->GetParameter(1);
    int Wanted = ((cTriggerSuperEnumParam*)GetParameters()->GetParameter(2))->GetValue();
    if (GEngineSystems && GEngineSystems->m_PlayerPawn)
    {
        APlayerPawn* Pawn = CastToPlayerPawn(GEngineSystems->m_PlayerPawn);
        if (Pawn && Pawn->HasGoal(&Goal))
        {
            int State = Pawn->GetGoalState(&Goal);
            cTriggerIntParam Actual;
            cTriggerIntParam Expected;
            Actual.SetValue(State);
            Expected.SetValue(Wanted);
            return Actual.IsRelated(Relation->GetValue(), &Expected);
        }
    }
    return 0;
}
