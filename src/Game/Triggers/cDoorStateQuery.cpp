#include "Game/Core/Memory.h"
#include "Game/Physics/cDoorBody.h"
#include "Game/Triggers/cDoorStateQuery.h"
#include "Game/Triggers/cTriggerDoorStateParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10B8EEB0
int cDoorStateQuery::GetMessage()
{
    return CONDITION_DoorStateQuery;
}

// FUNCTION: 0x10B8EEC0
int cDoorStateQuery::IsMetBy(int Message, cTriggerParameters* Brought)
{
    AActor* Actor = GetScript()->GetActor();
    if (Actor)
    {
        cPhysicsObject* Physics = GetPhysicsObject(Actor);
        if (Physics && Physics->m_Type == PHYSICS_Body)
        {
            cDoorBody* Door = (cDoorBody*)Physics->GetCharacterBody();
            if (Door && Door->m_Kind == cDoorBody::KIND_Door)
            {
                int State = Door->m_State;
                return State == ((cTriggerDoorStateParam*)GetParameters()->GetParameter(0))->GetValue();
            }
        }
    }
    return 0;
}

// FUNCTION: 0x10B8EFD0
cTriggerCondition* cDoorStateQueryFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cDoorStateQuery;
    LeaveMemoryScope();
    return Condition;
}
