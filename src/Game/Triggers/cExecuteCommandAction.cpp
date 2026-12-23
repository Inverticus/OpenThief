#include "Game/Triggers/cExecuteCommandAction.h"

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerStringParam.h"
#include "Game/UI/cWindowManager.h"

// FUNCTION: 0x10A9CFB0
int cExecuteCommandAction::GetKind()
{
    return ACTION_ExecuteCommand;
}

// FUNCTION: 0x10A9CFC0
cExecuteCommandAction::cExecuteCommandAction() throw()
{
}

// FUNCTION: 0x10A9D020
int cExecuteCommandAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                   cTriggerParameters* Parameters)
{
    FString Command(*((cTriggerStringParam*)Parameters->GetParameter(0))->GetValue());
    cWindowManager* Manager = GWindowManager;
    Manager->Exec(*Command);
    return 1;
}
