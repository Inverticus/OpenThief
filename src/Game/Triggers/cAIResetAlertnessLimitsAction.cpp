#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIResetAlertnessLimitsAction.h"

// FUNCTION: 0x10BA4C40
cTriggerAction* cAIResetAlertnessLimitsActionFactory::Create()
{
    return GAME_NEW cAIResetAlertnessLimitsAction;
}

// FUNCTION: 0x10BA4C80 ??0cAIResetAlertnessLimitsAction@@QAE@XZ

// FUNCTION: 0x10BA4C90
int cAIResetAlertnessLimitsAction::GetKind()
{
    return GetNumber();
}
