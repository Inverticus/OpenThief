#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIChangeMovementModelAction.h"

// FUNCTION: 0x10BA4D60
cTriggerAction* cAIChangeMovementModelActionFactory::Create()
{
    return GAME_NEW cAIChangeMovementModelAction;
}

// FUNCTION: 0x10BA4DA0 ??0cAIChangeMovementModelAction@@QAE@XZ

// FUNCTION: 0x10BA4DB0
int cAIChangeMovementModelAction::GetKind()
{
    return GetNumber();
}
