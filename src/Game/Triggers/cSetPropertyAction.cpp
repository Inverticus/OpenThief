#include "Game/Triggers/cSetPropertyAction.h"

#include "Game/Core/CoreExtra.h"
#include "Game/Core/cPropertyTable.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerPropertyParam.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10A99640
cSetPropertyAction::cSetPropertyAction() throw()
{
}

// FUNCTION: 0x10A9A350
int cSetPropertyAction::SetProperty(AActor* Actor, cTriggerParameters* Parameters)
{
    cTriggerPropertyParam* Property = (cTriggerPropertyParam*)Parameters->GetParameter(0);
    cPropertyType* Type = GetPropertyTable()->Get(Property->GetPropertyId());
    if (((UObject*)Type)->IsA(UStructProperty::StaticClass()))
    {
        cPropertyType* Field = 0;
        int Offset = FUN_10a9a150(Type, Property->GetField(), &Field);
        void* Item = 0;
        Extra(Actor)->GetPropertyPointer(Property->GetPropertyId(), &Item, 0, 1);
        void* Value = 0;
        Value = Type->AllocateValue();
        if (Item)
            Type->CopyValue(Value, Item, 0);
        SetFieldValue(&Value, Field, Offset, Parameters->GetParameter(1));
        Extra(Actor)->SetPropertyPointer(Property->GetPropertyId(), &Value);
        return 1;
    }
    SetValue(Actor, Type, Property->GetPropertyId(), Parameters->GetParameter(1));
    return 1;
}

// FUNCTION: 0x10A9A4A0
int cSetPropertyAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    cPtrArray<AActor> Linked =
        ((cTriggerLinkParam*)Parameters->GetParameter(2))->GetLinkedObjects(Script->GetActor(), 0);
    for (int i = 0; i < Linked.m_Count; i++)
        SetProperty(Linked[i], Parameters);
    return 1;
}
