#include "Game/Core/Memory.h"
#include "Game/Triggers/cAISetDefaultPatrolPathAction.h"

#include "Game/Triggers/AITriggerHelpers.h"

// FUNCTION: 0x10BA4F40
cTriggerAction* cAISetDefaultPatrolPathActionFactory::Create()
{
    return GAME_NEW cAISetDefaultPatrolPathAction;
}

// FUNCTION: 0x10BA4F80 ??0cAISetDefaultPatrolPathAction@@QAE@XZ

// FUNCTION: 0x10BA4F90
int cAISetDefaultPatrolPathAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BB3AE0
int cAISetDefaultPatrolPathAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                           cTriggerParameters* Parameters)
{
    return SetScriptPatrolPath(System, Script, Parameters);
}
