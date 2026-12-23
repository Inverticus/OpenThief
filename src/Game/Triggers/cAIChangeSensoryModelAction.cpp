#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIChangeSensoryModelAction.h"

// FUNCTION: 0x10BA4CA0
cTriggerAction* cAIChangeSensoryModelActionFactory::Create()
{
    return GAME_NEW cAIChangeSensoryModelAction;
}

// FUNCTION: 0x10BA4CE0 ??0cAIChangeSensoryModelAction@@QAE@XZ

// FUNCTION: 0x10BA4CF0
int cAIChangeSensoryModelAction::GetKind()
{
    return GetNumber();
}
