#include "Game/Core/CoreExtra.h"
#include "Game/Core/EmptyText.h"
#include "Game/Core/Memory.h"
#include "Game/Core/Streams.h"
#include "Game/Triggers/cTriggerBoolPropertyParam.h"

// FUNCTION: 0x10A8B640
void cTriggerBoolPropertyParam::WriteValue(int Version, void* Stream)
{
    WriteInt(Stream, m_PropertyId);
    WriteString(Stream, m_Field);
}

// FUNCTION: 0x10A8B670
int cTriggerBoolPropertyParam::IsRelated(int Relation, cTriggerParam* Other)
{
    switch (Relation)
    {
    case RELATION_Equal:
        return ((cTriggerBoolPropertyParam*)Other)->GetPropertyName() == GetPropertyName();
    case RELATION_NotEqual:
        return ((cTriggerBoolPropertyParam*)Other)->GetPropertyName() != GetPropertyName();
    default:
        Extra(GLog)->Logf("TriggerBoolPropertyParam relation not supported %d!", Relation);
        return 0;
    }
}

// FUNCTION: 0x10A8B750
cTriggerBoolPropertyParam::cTriggerBoolPropertyParam()
{
    m_PropertyName = NAME_None;
    EnterMemoryScope();
    m_Field = GEmptyText;
    LeaveMemoryScope();
}

// FUNCTION: 0x10A8B7D0
cTriggerParam* cTriggerBoolPropertyParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    EnterMemoryScope();
    cTriggerParam* Param = GAME_NEW cTriggerBoolPropertyParam;
    LeaveMemoryScope();
    return Param;
}

// FUNCTION: 0x10A8B860
int cTriggerBoolPropertyParam::IsAtEnd()
{
    return !GTriggerBoolPropertyValues->IsValid();
}

// FUNCTION: 0x10A8BBC0
cString cTriggerBoolPropertyParam::GetCurrentValue()
{
    return Extra(GTriggerBoolPropertyValues->GetObject())->GetNameText();
}

// FUNCTION: 0x10A8BDC0
// FUNCTION: 0x10A8BE50 ??_GcTriggerBoolPropertyParam@@UAEPAXI@Z
cTriggerBoolPropertyParam::~cTriggerBoolPropertyParam()
{
    if (GTriggerBoolPropertyValues)
    {
        delete GTriggerBoolPropertyValues;
        GTriggerBoolPropertyValues = 0;
    }
}

// FUNCTION: 0x10A8BF80
void cTriggerBoolPropertyParam::NextValue()
{
    GTriggerBoolPropertyValues->Next();
    while (ShouldSkipCurrent())
        GTriggerBoolPropertyValues->Next();
}
