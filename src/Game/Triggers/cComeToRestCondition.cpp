#include "Game/Core/Memory.h"
#include "Game/Physics/cCharacterBody.h"
#include "Game/Triggers/cComeToRestCondition.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10A92360
void cComeToRestCondition::StartListening()
{
    Add(GetScript()->GetActor(), 0, 1, 0);
    cPhysicsObject* Physics = GetPhysicsObject(GetScript()->GetActor());
    if (Physics)
        Physics->SetActive(true, 1);
}

// FUNCTION: 0x10A92400
cComeToRestCondition::cComeToRestCondition()
{
    m_Message = CONDITION_ComeToRest;
}

// FUNCTION: 0x10A92470
int cComeToRestCondition::IsMetBy(int Message, cTriggerParameters* Brought)
{
    if (WaitsFor(Message))
        return Brought->Matches(GetParameters());
    return 0;
}

// FUNCTION: 0x10A92530
cTriggerCondition* cComeToRestConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cComeToRestCondition;
    LeaveMemoryScope();
    return Condition;
}
