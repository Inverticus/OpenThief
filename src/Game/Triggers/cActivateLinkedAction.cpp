#include "Game/Triggers/cActivateLinkedAction.h"

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/World/cActorValueKey.h"

// FUNCTION: 0x10A9D140
int cActivateLinkedAction::GetKind()
{
    return ACTION_ActivateLinked;
}

// FUNCTION: 0x10A9D150
cActivateLinkedAction::cActivateLinkedAction() throw()
{
}

// FUNCTION: 0x10A9D1B0
int cActivateLinkedAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                   cTriggerParameters* Parameters)
{
    cPtrArray<AActor> Linked =
        ((cTriggerLinkParam*)Parameters->GetParameter(0))->GetLinkedObjects(Script->GetActor(), 0);
    cActorValueKey Key(0, 1);
    Key.m_Actor = Script->GetActor();
    for (int i = 0; i < Linked.m_Count; i++)
        GMessageRouter->Send(MSG_Activated, (UObject*)Linked[i], &Key, 0);
    return 1;
}
