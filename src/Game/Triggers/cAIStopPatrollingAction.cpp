#include "Game/Triggers/cAIStopPatrollingAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3FA0
int cAIStopPatrollingAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BA45B0
cTriggerAction* cAIStopPatrollingActionFactory::Create()
{
    return GAME_NEW cAIStopPatrollingAction;
}

// FUNCTION: 0x10BA45F0 ??0cAIStopPatrollingAction@@QAE@XZ
