#include "Game/Triggers/cAIStopGuardingAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA4760
cTriggerAction* cAIStopGuardingActionFactory::Create()
{
    return GAME_NEW cAIStopGuardingAction;
}

// FUNCTION: 0x10BA47A0 ??0cAIStopGuardingAction@@QAE@XZ

// FUNCTION: 0x10BA47B0
int cAIStopGuardingAction::GetKind()
{
    return GetNumber();
}
