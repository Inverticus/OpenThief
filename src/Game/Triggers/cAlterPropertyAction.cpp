#include "Game/Triggers/cAlterPropertyAction.h"

#include "Game/Core/CoreExtra.h"
#include "Game/Core/cPropertyTable.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerPropertyParam.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10A99610
cAlterPropertyAction::cAlterPropertyAction() throw()
{
}

// FUNCTION: 0x10A99F80
int cAlterPropertyAction::AlterProperty(AActor* Actor, cTriggerParameters* Parameters)
{
    cTriggerPropertyParam* Property = (cTriggerPropertyParam*)Parameters->GetParameter(0);
    cPropertyType* Type = GetPropertyTable()->Get(Property->GetPropertyId());
    if (!((UObject*)Type)->IsA(UStructProperty::StaticClass()))
        AlterValue(Actor, Type, Property->GetPropertyId(), Parameters->GetParameter(1), Parameters->GetParameter(2),
                   Parameters->GetParameter(3));
    return 1;
}

// FUNCTION: 0x10A9A020
int cAlterPropertyAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                  cTriggerParameters* Parameters)
{
    cPtrArray<AActor> Linked =
        ((cTriggerLinkParam*)Parameters->GetParameter(4))->GetLinkedObjects(Script->GetActor(), 0);
    for (int i = 0; i < Linked.m_Count; i++)
        AlterProperty(Linked[i], Parameters);
    return 1;
}
