#include "Game/Triggers/cAIStopFleeingAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA47C0
cTriggerAction* cAIStopFleeingActionFactory::Create()
{
    return GAME_NEW cAIStopFleeingAction;
}

// FUNCTION: 0x10BA4800 ??0cAIStopFleeingAction@@QAE@XZ

// FUNCTION: 0x10BA4810
int cAIStopFleeingAction::GetKind()
{
    return GetNumber();
}
