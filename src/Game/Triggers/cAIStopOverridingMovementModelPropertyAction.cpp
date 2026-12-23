#include "Game/Triggers/cAIStopOverridingMovementModelPropertyAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3D20
int cAIStopOverridingMovementModelPropertyAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BA4470
cTriggerAction* cAIStopOverridingMovementModelPropertyActionFactory::Create()
{
    return GAME_NEW cAIStopOverridingMovementModelPropertyAction;
}

// FUNCTION: 0x10BA44B0 ??0cAIStopOverridingMovementModelPropertyAction@@QAE@XZ
