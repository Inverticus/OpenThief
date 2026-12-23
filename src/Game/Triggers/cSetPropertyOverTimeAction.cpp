#include "Game/Triggers/cSetPropertyOverTimeAction.h"

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10A99620
cSetPropertyOverTimeAction::cSetPropertyOverTimeAction() throw()
{
}

// FUNCTION: 0x10A99630
int cSetPropertyOverTimeAction::GetKind()
{
    return ACTION_SetPropertyOverTime;
}

// FUNCTION: 0x10A9A5D0
int cSetPropertyOverTimeAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                        cTriggerParameters* Parameters)
{
    cPtrArray<AActor> Linked =
        ((cTriggerLinkParam*)Parameters->GetParameter(2))->GetLinkedObjects(Script->GetActor(), 0);
    for (int i = 0; i < Linked.m_Count; i++)
        SetPropertyOverTime(Linked[i], Parameters);
    return 1;
}
