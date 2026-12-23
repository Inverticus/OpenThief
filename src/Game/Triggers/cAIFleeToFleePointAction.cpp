#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIFleeToFleePointAction.h"

// FUNCTION: 0x10BA5000
cTriggerAction* cAIFleeToFleePointActionFactory::Create()
{
    return GAME_NEW cAIFleeToFleePointAction;
}

// FUNCTION: 0x10BA5040 ??0cAIFleeToFleePointAction@@QAE@XZ

// FUNCTION: 0x10BA5050
int cAIFleeToFleePointAction::GetKind()
{
    return GetNumber();
}
