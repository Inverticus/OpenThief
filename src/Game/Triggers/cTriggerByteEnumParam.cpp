#include <stdlib.h>
#include "Game/Core/FNameExtra.h"
#include "Game/Core/EmptyText.h"
#include "Game/Core/Memory.h"
#include "Game/Core/Streams.h"
#include "Game/Triggers/cTriggerByteEnumParam.h"

int GByteEnumValue;

// FUNCTION: 0x10A8C1F0
int cTriggerByteEnumParam::IsValid()
{
    return m_Index != -1;
}

// FUNCTION: 0x10A8C2B0
void cTriggerByteEnumParam::FirstValue()
{
    GByteEnumValue = 0;
    if (m_Property && m_Property->Enum)
    {
        while (GByteEnumValue < Extra(m_Property->Enum)->Names().Num())
        {
            if (Extra(m_Property->Enum)->Names()(GByteEnumValue) != NAME_None)
                break;
            GByteEnumValue++;
        }
    }
}

// FUNCTION: 0x10A8C2F0
void cTriggerByteEnumParam::NextValue()
{
    if (m_Property && m_Property->Enum)
    {
        if (GByteEnumValue < Extra(m_Property->Enum)->Names().Num())
        {
            GByteEnumValue++;
            while (GByteEnumValue < Extra(m_Property->Enum)->Names().Num())
            {
                if (Extra(m_Property->Enum)->Names()(GByteEnumValue) != NAME_None)
                    return;
                GByteEnumValue++;
            }
        }
    }
    else if (GByteEnumValue < 0xFF)
        GByteEnumValue++;
}

// FUNCTION: 0x10A8C350
int cTriggerByteEnumParam::IsAtEnd()
{
    if (m_Property && m_Property->Enum)
        return GByteEnumValue >= Extra(m_Property->Enum)->Names().Num();
    return GByteEnumValue >= 0xFF;
}

// FUNCTION: 0x10A8C390
void cTriggerByteEnumParam::WriteValue(int Version, void* Stream)
{
    WriteInt(Stream, m_Index);
    WriteString(Stream, Extra(m_Name).GetText());
}

// FUNCTION: 0x10A8C410
void cTriggerByteEnumParam::CopyFrom(const cTriggerParam* Other)
{
    const cTriggerByteEnumParam* Param = (const cTriggerByteEnumParam*)Other;
    m_Index = Param->m_Index;
    m_Name = Param->m_Name;
}

// FUNCTION: 0x10A8C470
cTriggerParam* cTriggerByteEnumParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    EnterMemoryScope();
    cTriggerParam* Param = GAME_NEW cTriggerByteEnumParam;
    LeaveMemoryScope();
    return Param;
}

// FUNCTION: 0x10A8C4D0
int cTriggerByteEnumParam::SetText(const cString& Text)
{
    if (!m_Property || !m_Property->Enum)
    {
        m_Index = atoi(*Text);
        return 1;
    }
    for (int i = 0; i < Extra(m_Property->Enum)->Names().Num(); i++)
    {
        bool Equal =
            appStricmp(*Text, *((cEnumFields*)m_Property->Enum)->m_Names[i].GetText()) == 0;
        if (Equal)
        {
            m_Index = i;
            m_Name = Extra(m_Property->Enum)->Names()(i);
            return 1;
        }
    }
    return 0;
}

// FUNCTION: 0x10A8C610
bool cTriggerByteEnumParam::ReadValue(int Version, void* Stream)
{
    if (Version < 8)
    {
        short Index;
        ReadShort(Stream, &Index);
        m_Index = Index;
        if (m_Property && m_Property->Enum)
        {
            if (m_Index < Extra(m_Property->Enum)->Names().Num())
                m_Name = Extra(m_Property->Enum)->Names()(m_Index);
            else
                m_Name = NAME_None;
        }
        return true;
    }
    ReadInt(Stream, &m_Index);
    cString Text;
    ReadString(Stream, &Text);
    m_Name = FName(*Text, FNAME_Add);
    return true;
}

// FUNCTION: 0x10A8C720
cString cTriggerByteEnumParam::GetText()
{
    if (m_Index == -1)
        return "Byte/Enum";
    if (m_Property && m_Property->Enum && m_Index < Extra(m_Property->Enum)->Names().Num())
        return cString(((cEnumFields*)m_Property->Enum)->m_Names[m_Index].GetText());
    return cString(FormatString("%d", m_Index));
}

// FUNCTION: 0x10A8C830
cString cTriggerByteEnumParam::GetCurrentValue()
{
    if (m_Property && m_Property->Enum)
    {
        int Count = Extra(m_Property->Enum)->Names().Num();
        if (GByteEnumValue < Count)
            return cString(
                ((cEnumFields*)m_Property->Enum)->m_Names[GByteEnumValue].GetText());
        return GEmptyText;
    }
    return cString(FormatString("%d", GByteEnumValue));
}
