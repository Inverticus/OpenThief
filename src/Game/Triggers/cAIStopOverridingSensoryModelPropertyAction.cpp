#include "Game/Triggers/cAIStopOverridingSensoryModelPropertyAction.h"

#include "Game/Core/Memory.h"
#include "Game/Triggers/AITriggerHelpers.h"

// FUNCTION: 0x10BA3BE0
int cAIStopOverridingSensoryModelPropertyAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BA43D0
cTriggerAction* cAIStopOverridingSensoryModelPropertyActionFactory::Create()
{
    return GAME_NEW cAIStopOverridingSensoryModelPropertyAction;
}

// FUNCTION: 0x10BA4410 ??0cAIStopOverridingSensoryModelPropertyAction@@QAE@XZ

// FUNCTION: 0x10BB3710
int cAIStopOverridingSensoryModelPropertyAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                                         cTriggerParameters* Parameters)
{
    return StopOverridingScriptModelProperty(Script, Parameters);
}
