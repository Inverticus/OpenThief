#include "Game/Core/CoreExtra.h"
#include "Game/Triggers/cInventoryClassParam.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10B349B0
ETriggerParamType cInventoryClassParam::GetType()
{
    return kTPT_T3_InventoryClassParam;
}

// FUNCTION: 0x10B34A30
cString cInventoryClassParam::GetText()
{
    if (m_ClassName.GetLength() > 0)
        return m_ClassName;
    return cString("InventoryClass");
}

// FUNCTION: 0x10B34A80
int cInventoryClassParam::IsRelated(int Relation, cTriggerParam* Other)
{
    if (Other->GetType() != kTPT_Class)
    {
        ((FOutputDeviceExtra*)GLog)->Logf("cInventoryClassParam tried to relate a parameter of other type %d!", Other->GetType());
        return 0;
    }
    cInventoryClassParam* OtherClass = (cInventoryClassParam*)Other;
    switch (Relation)
    {
    case RELATION_Equal:
        return IsSameText(m_ClassName, OtherClass->m_ClassName);
    case RELATION_NotEqual:
        return IsDifferentText(m_ClassName, OtherClass->m_ClassName);
    }
    ((FOutputDeviceExtra*)GLog)->Logf("cInventoryClassParam relation not supported %d!", Relation);
    return 0;
}

// FUNCTION: 0x10B34B30
int cInventoryClassParam::IsValid()
{
    return IsDifferentText(m_ClassName, cString("InventoryClass"));
}

// FUNCTION: 0x10B34B80
int cInventoryClassParam::IsAtEnd()
{
    return !GTriggerInventoryClassValues->IsValid();
}

// FUNCTION: 0x10B34BE0
cString cInventoryClassParam::GetCurrentValue()
{
    return ObjectVirtuals(GTriggerInventoryClassValues->GetObject())->GetNameString();
}

// FUNCTION: 0x10B34EB0
// FUNCTION: 0x10B34F40 ??_GcInventoryClassParam@@UAEPAXI@Z
cInventoryClassParam::~cInventoryClassParam()
{
    if (GTriggerInventoryClassValues)
    {
        delete GTriggerInventoryClassValues;
        GTriggerInventoryClassValues = 0;
    }
}

// Goes on to the next class whose default object has the InvType the parameter asks for.
// FUNCTION: 0x10B34F60
void cInventoryClassParam::NextValue()
{
    for (GTriggerInventoryClassValues->Next(); GTriggerInventoryClassValues->IsValid();
         GTriggerInventoryClassValues->Next())
    {
        UClass* Class = (UClass*)GTriggerInventoryClassValues->GetObject();
        if (Class && Extra(Class)->GetDefaultObject())
        {
            AActorExtra* Actor = (AActorExtra*)Extra(Class)->GetDefaultObject();
            bool Offered;
            if (m_InvType == INVTYPE_Any)
                Offered = Actor->HasProperty(PROP_InvType, 0) == 1;
            else
            {
                unsigned char InvType;
                Actor->GetByteProperty(PROP_InvType, &InvType);
                Offered = InvType == m_InvType;
            }
            if (Offered)
                break;
        }
    }
}
