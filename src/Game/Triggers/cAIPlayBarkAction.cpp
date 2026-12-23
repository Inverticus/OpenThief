#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIPlayBarkAction.h"

// FUNCTION: 0x10BA4E80
cTriggerAction* cAIPlayBarkActionFactory::Create()
{
    return GAME_NEW cAIPlayBarkAction;
}

// FUNCTION: 0x10BA4EC0 ??0cAIPlayBarkAction@@QAE@XZ

// FUNCTION: 0x10BA4ED0
int cAIPlayBarkAction::GetKind()
{
    return GetNumber();
}
