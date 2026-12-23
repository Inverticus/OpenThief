#include "Game/Triggers/cRestartScriptAction.h"

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10A9D0B0
int cRestartScriptAction::GetKind()
{
    return ACTION_RestartScript;
}

// FUNCTION: 0x10A9D0C0
int cRestartScriptAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                  cTriggerParameters* Parameters)
{
    Script->Reset();
    Script->Run(System);
    return 0;
}

// FUNCTION: 0x10A9D0E0
cRestartScriptAction::cRestartScriptAction() throw()
{
}
