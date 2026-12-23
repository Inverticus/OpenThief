#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIStartStoreBarksAction.h"

// FUNCTION: 0x10BA5110
cTriggerAction* cAIStartStoreBarksActionFactory::Create()
{
    return GAME_NEW cAIStartStoreBarksAction;
}

// FUNCTION: 0x10BA5150 ??0cAIStartStoreBarksAction@@QAE@XZ

// FUNCTION: 0x10BA5160
int cAIStartStoreBarksAction::GetKind()
{
    return GetNumber();
}
