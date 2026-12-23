#include "Game/Core/Memory.h"
#include "Game/Core/EmptyText.h"
#include "Game/Core/Streams.h"
#include "Game/Triggers/cTriggerByteEnumParam.h"
#include "Game/Triggers/cTriggerPropertyValueParam.h"

// FUNCTION: 0x10A8A4C0
// FUNCTION: 0x10A8A5B0 ??_GcTriggerPropertyValueParam@@UAEPAXI@Z
cTriggerPropertyValueParam::~cTriggerPropertyValueParam()
{
    delete m_Next;
}

// FUNCTION: 0x10A8A510
int cTriggerPropertyValueParam::IsRelated(int Relation, cTriggerParam* Other)
{
    if (!m_Next)
        return 0;
    return m_Next->IsRelated(Relation, ((cTriggerPropertyValueParam*)Other)->m_Next);
}

// FUNCTION: 0x10A8A530
int cTriggerPropertyValueParam::SetText(const cString& Text)
{
    if (!m_Next)
        return 0;
    return m_Next->SetText(Text);
}

// FUNCTION: 0x10A8A550
void cTriggerPropertyValueParam::FirstValue()
{
    if (m_Next)
        m_Next->FirstValue();
}

// FUNCTION: 0x10A8A560
void cTriggerPropertyValueParam::NextValue()
{
    if (m_Next)
        m_Next->NextValue();
}

// FUNCTION: 0x10A8A570
int cTriggerPropertyValueParam::IsAtEnd()
{
    if (!m_Next)
        return 1;
    return m_Next->IsAtEnd();
}

// FUNCTION: 0x10A8A590
int cTriggerPropertyValueParam::IsValid()
{
    if (!m_Next)
        return 0;
    return m_Next->IsValid();
}

// FUNCTION: 0x10A8A5D0
template UByteProperty* Cast<UByteProperty>(UObject* Src);

// FUNCTION: 0x10A8A620
cTriggerParam* cTriggerPropertyValueParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    EnterMemoryScope();
    cTriggerPropertyValueParam* Param = GAME_NEW cTriggerPropertyValueParam;
    LeaveMemoryScope();
    return Param;
}

// FUNCTION: 0x10A8A670
cString cTriggerPropertyValueParam::GetText()
{
    if (!m_Next)
        return cString("Value");
    return m_Next->GetText();
}

// FUNCTION: 0x10A8A6B0
cString cTriggerPropertyValueParam::GetCurrentValue()
{
    if (!m_Next)
        return cString(GEmptyText);
    return m_Next->GetCurrentValue();
}

// FUNCTION: 0x10A8A6F0
void cTriggerPropertyValueParam::WriteValue(int Version, void* Stream)
{
    WriteString(Stream, cString(GTriggerParamTypeNames[m_Next->GetType()].m_Text));
    m_Next->WriteValue(Version, Stream);
}

// FUNCTION: 0x10A8A790
void cTriggerPropertyValueParam::SetByteProperty(UObject* Property)
{
    if (Property)
    {
        if (Property->IsA(UByteProperty::StaticClass()))
            ((cTriggerByteEnumParam*)m_Next)->SetProperty(Cast<UByteProperty>(Property));
    }
}
