#include "Game/Triggers/cTogglePropertyAction.h"

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10A9C500
int cTogglePropertyAction::GetKind()
{
    return ACTION_ToggleProperty;
}

// FUNCTION: 0x10A9C720
cTogglePropertyAction::cTogglePropertyAction() throw()
{
}

// FUNCTION: 0x10A9CC70
int cTogglePropertyAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                   cTriggerParameters* Parameters)
{
    cPtrArray<AActor> Linked =
        ((cTriggerLinkParam*)Parameters->GetParameter(1))->GetLinkedObjects(Script->GetActor(), 0);
    for (int i = 0; i < Linked.m_Count; i++)
        ToggleProperty(Linked[i], Parameters);
    return 1;
}
