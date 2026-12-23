#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Triggers/cHitGroundCondition.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10AD06C0
cTriggerCondition* cHitGroundConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cHitGroundCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10AD0760
void cHitGroundCondition::StartListening()
{
    GMessageRouter->Register(this, MSG_HitGround, GetScript()->GetActor(), ANY_KEY);
}
