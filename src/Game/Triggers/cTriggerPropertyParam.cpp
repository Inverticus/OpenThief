#include "Game/Core/CoreExtra.h"
#include "Game/Core/Memory.h"
#include "Game/Triggers/cTriggerPropertyParam.h"

// Whether the property under the iterator is one the editor shows and of an allowed type.
__forceinline bool cTriggerPropertyParam::IsCurrentOffered()
{
    if (!(PropertyFields(GTriggerPropertyValues->GetObject())->Unknown40 & 0x43))
        return false;
    if (PropertyFields(GTriggerPropertyValues->GetObject())->Unknown40 & 8)
        return false;
    if (!(PropertyFields(GTriggerPropertyValues->GetObject())->m_PropertyFlags & 1))
        return false;
    if (GTriggerPropertyValues->GetObject()->IsA(UArrayProperty::StaticClass()))
        return false;
    if (GTriggerPropertyValues->GetObject()->IsA(UObjectProperty::StaticClass()))
        return false;
    return IsAllowedPropertyType(GTriggerPropertyValues->GetObject(), m_AllowedTypes);
}

// FUNCTION: 0x10A89570
int cTriggerPropertyParam::IsRelated(int Relation, cTriggerParam* Other)
{
    switch (Relation)
    {
    case RELATION_Equal:
        return ((cTriggerPropertyParam*)Other)->GetPropertyName() == GetPropertyName();
    case RELATION_NotEqual:
        return ((cTriggerPropertyParam*)Other)->GetPropertyName() != GetPropertyName();
    default:
        Extra(GLog)->Logf("TriggerPropertyParam relation not supported %d!", Relation);
        return 0;
    }
}

// FUNCTION: 0x10A895D0
bool IsAllowedPropertyType(UObject* Property, unsigned int Types)
{
    if (Types != PROPERTY_AnyType && !Property->IsA(UStructProperty::StaticClass()))
    {
        if ((Types & PROPERTY_Bool) && Property->IsA(UBoolProperty::StaticClass()))
            return true;
        if ((Types & PROPERTY_Int) && Property->IsA(UIntProperty::StaticClass()))
            return true;
        if ((Types & PROPERTY_Float) && Property->IsA(UFloatProperty::StaticClass()))
            return true;
        if ((Types & PROPERTY_Name) && Property->IsA(UNameProperty::StaticClass()))
            return true;
        if ((Types & PROPERTY_Class) && Property->IsA(UClassProperty::StaticClass()))
            return true;
        if ((Types & PROPERTY_String) && Property->IsA(UStrProperty::StaticClass()))
            return true;
        return false;
    }
    return true;
}

// FUNCTION: 0x10A89740
cPropertyType* cTriggerPropertyParam::GetProperty()
{
    if (IsValid() && m_PropertyName != NAME_None)
        return GetPropertyTable()->Get(m_PropertyId);
    return 0;
}

// FUNCTION: 0x10A89960
int cTriggerPropertyParam::IsAtEnd()
{
    return !GTriggerPropertyValues->IsValid();
}

// FUNCTION: 0x10A89D90
cPropertyType* cTriggerPropertyParam::GetFieldProperty()
{
    if (m_Field.IsEmpty())
        return GetProperty();
    return FindField(m_Field, GetProperty());
}

// FUNCTION: 0x10A8A030
// FUNCTION: 0x10A8A0C0 ??_GcTriggerPropertyParam@@UAEPAXI@Z
cTriggerPropertyParam::~cTriggerPropertyParam()
{
    if (GTriggerPropertyValues)
    {
        delete GTriggerPropertyValues;
        GTriggerPropertyValues = 0;
    }
}

// FUNCTION: 0x10A8A0E0
void cTriggerPropertyParam::FirstValue()
{
    if (GTriggerPropertyValues)
    {
        delete GTriggerPropertyValues;
        GTriggerPropertyValues = 0;
    }
    EnterMemoryScope();
    GTriggerPropertyValues = GAME_NEW cClassIterator<UProperty>;
    LeaveMemoryScope();

    for (; GTriggerPropertyValues->IsValid(); GTriggerPropertyValues->Next())
    {
        if (!(PropertyFields(GTriggerPropertyValues->GetObject())->Unknown40 & 0x43))
            continue;
        if (PropertyFields(GTriggerPropertyValues->GetObject())->Unknown40 & 8)
            continue;
        if (!(PropertyFields(GTriggerPropertyValues->GetObject())->m_PropertyFlags & 1))
            continue;
        if (GTriggerPropertyValues->GetObject()->IsA(UArrayProperty::StaticClass()))
            continue;
        if (GTriggerPropertyValues->GetObject()->IsA(UObjectProperty::StaticClass()))
            continue;
        if (IsAllowedPropertyType(GTriggerPropertyValues->GetObject(), m_AllowedTypes))
            break;
    }
}

// FUNCTION: 0x10A8A340
void cTriggerPropertyParam::NextValue()
{
    for (GTriggerPropertyValues->Next(); GTriggerPropertyValues->IsValid(); GTriggerPropertyValues->Next())
    {
        if (IsCurrentOffered())
            break;
    }
}
