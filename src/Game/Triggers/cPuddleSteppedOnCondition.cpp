#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Triggers/cPuddleSteppedOnCondition.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10AD07A0
cTriggerCondition* cPuddleSteppedOnConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cPuddleSteppedOnCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10AD0840
void cPuddleSteppedOnCondition::StartListening()
{
    GMessageRouter->Register(this, MSG_PuddleSteppedOn, GetScript()->GetActor(), ANY_KEY);
}
