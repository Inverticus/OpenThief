#include "Game/Core/Memory.h"
#include "Game/Triggers/cAISetMinimumAlertnessAction.h"

// FUNCTION: 0x10BA4B80
cTriggerAction* cAISetMinimumAlertnessActionFactory::Create()
{
    return GAME_NEW cAISetMinimumAlertnessAction;
}

// FUNCTION: 0x10BA4BC0 ??0cAISetMinimumAlertnessAction@@QAE@XZ

// FUNCTION: 0x10BA4BD0
int cAISetMinimumAlertnessAction::GetKind()
{
    return GetNumber();
}
