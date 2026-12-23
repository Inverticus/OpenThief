#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIChangeFactionModelAction.h"

// FUNCTION: 0x10BA4DC0
cTriggerAction* cAIChangeFactionModelActionFactory::Create()
{
    return GAME_NEW cAIChangeFactionModelAction;
}

// FUNCTION: 0x10BA4E00 ??0cAIChangeFactionModelAction@@QAE@XZ

// FUNCTION: 0x10BA4E10
int cAIChangeFactionModelAction::GetKind()
{
    return GetNumber();
}
