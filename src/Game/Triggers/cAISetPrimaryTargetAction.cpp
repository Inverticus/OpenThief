#include "Game/Core/Memory.h"
#include "Game/Triggers/cAISetPrimaryTargetAction.h"

// FUNCTION: 0x10BA4FA0
cTriggerAction* cAISetPrimaryTargetActionFactory::Create()
{
    return GAME_NEW cAISetPrimaryTargetAction;
}

// FUNCTION: 0x10BA4FE0 ??0cAISetPrimaryTargetAction@@QAE@XZ

// FUNCTION: 0x10BA4FF0
int cAISetPrimaryTargetAction::GetKind()
{
    return GetNumber();
}
