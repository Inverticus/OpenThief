#include "Game/Triggers/cAIGuardLinkedNpcAction.h"

#include "Game/Core/Memory.h"
#include "Game/Core/cString.h"
#include "Game/Triggers/AITriggerHelpers.h"

// FUNCTION: 0x10BA46A0
cTriggerAction* cAIGuardLinkedNpcActionFactory::Create()
{
    return GAME_NEW cAIGuardLinkedNpcAction;
}

// FUNCTION: 0x10BA46E0 ??0cAIGuardLinkedNpcAction@@QAE@XZ

// FUNCTION: 0x10BA46F0
int cAIGuardLinkedNpcAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BB3930
int cAIGuardLinkedNpcAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                     cTriggerParameters* Parameters)
{
    cString State("STATE_GUARD");
    return ToggleScriptState(System, Script, Parameters, State);
}
