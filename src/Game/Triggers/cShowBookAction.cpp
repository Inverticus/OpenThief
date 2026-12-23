#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cShowBookAction.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/UI/cT3WindowManager.h"

// FUNCTION: 0x10B36470
cShowBookAction::cShowBookAction() throw()
{
}

// FUNCTION: 0x10B36480
int cShowBookAction::GetKind()
{
    return ACTION_ShowBook;
}

// FUNCTION: 0x10B36490
int cShowBookAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    if (GWindowManager)
    {
        if (Script->GetActor())
            GetWindowManager()->OpenReadBookWindow(Script->GetActor());
    }
    return 1;
}
