#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIAddAlertnessAction.h"

// FUNCTION: 0x10BA4B20
cTriggerAction* cAIAddAlertnessActionFactory::Create()
{
    return GAME_NEW cAIAddAlertnessAction;
}

// FUNCTION: 0x10BA4B60 ??0cAIAddAlertnessAction@@QAE@XZ

// FUNCTION: 0x10BA4B70
int cAIAddAlertnessAction::GetKind()
{
    return GetNumber();
}
