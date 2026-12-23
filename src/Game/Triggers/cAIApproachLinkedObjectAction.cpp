#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIApproachLinkedObjectAction.h"

// FUNCTION: 0x10BA4EE0
cTriggerAction* cAIApproachLinkedObjectActionFactory::Create()
{
    return GAME_NEW cAIApproachLinkedObjectAction;
}

// FUNCTION: 0x10BA4F20 ??0cAIApproachLinkedObjectAction@@QAE@XZ

// FUNCTION: 0x10BA4F30
int cAIApproachLinkedObjectAction::GetKind()
{
    return GetNumber();
}
