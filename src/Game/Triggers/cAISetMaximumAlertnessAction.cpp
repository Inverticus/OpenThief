#include "Game/Core/Memory.h"
#include "Game/Triggers/cAISetMaximumAlertnessAction.h"

// FUNCTION: 0x10BA4BE0
cTriggerAction* cAISetMaximumAlertnessActionFactory::Create()
{
    return GAME_NEW cAISetMaximumAlertnessAction;
}

// FUNCTION: 0x10BA4C20 ??0cAISetMaximumAlertnessAction@@QAE@XZ

// FUNCTION: 0x10BA4C30
int cAISetMaximumAlertnessAction::GetKind()
{
    return GetNumber();
}
