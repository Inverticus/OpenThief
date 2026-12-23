#include "Game/Core/CoreExtra.h"
#include "Game/Core/EmptyText.h"
#include "Game/Core/FNameExtra.h"
#include "Game/Core/Memory.h"
#include "Game/Core/Streams.h"
#include "Game/Triggers/cTriggerSuperEnumParam.h"

int GSuperEnumValue;

// FUNCTION: 0x10A8C940
void cTriggerSuperEnumParam::FirstValue()
{
    GSuperEnumValue = 0;
}

// FUNCTION: 0x10A8C950
int cTriggerSuperEnumParam::IsRelated(int Relation, cTriggerParam* Other)
{
    switch (Relation)
    {
    case RELATION_Equal:
        return (m_Enum && (m_Value == Extra(m_Enum)->Names().Num()
                           || ((cTriggerSuperEnumParam*)Other)->m_Value == Extra(m_Enum)->Names().Num()))
               || ((cTriggerSuperEnumParam*)Other)->m_Value == m_Value;
    }
    return 0;
}

// FUNCTION: 0x10A8C990
void cTriggerSuperEnumParam::NextValue()
{
    if (m_Enum && GSuperEnumValue <= Extra(m_Enum)->Names().Num())
        GSuperEnumValue++;
}

// FUNCTION: 0x10A8C9B0
int cTriggerSuperEnumParam::IsAtEnd()
{
    if (m_Enum)
        return GSuperEnumValue > Extra(m_Enum)->Names().Num();
    return 1;
}

// FUNCTION: 0x10A8C9E0
bool cTriggerSuperEnumParam::ReadValue(int Version, void* Stream)
{
    if (Version < 8)
    {
        ReadInt(Stream, &m_Value);
        return true;
    }
    cString Text;
    m_Value = -1;
    ReadString(Stream, &Text);
    SetText(Text);
    return true;
}

// FUNCTION: 0x10A8CA90
void cTriggerSuperEnumParam::CopyFrom(const cTriggerParam* Other)
{
    m_Value = ((const cTriggerSuperEnumParam*)Other)->m_Value;
}

// FUNCTION: 0x10A8CC30
cTriggerParam* cTriggerSuperEnumParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    EnterMemoryScope();
    cTriggerParam* Param = GAME_NEW cTriggerSuperEnumParam(Options);
    LeaveMemoryScope();
    return Param;
}

// FUNCTION: 0x10A8CCC0
cString cTriggerSuperEnumParam::GetText()
{
    if (m_Value == -1)
        return "Enum";
    if (m_Enum && m_Value <= ((cEnumFields*)m_Enum)->m_NameCount)
    {
        if (m_Value == ((cEnumFields*)m_Enum)->m_NameCount)
            return "ANY";
        return cString(((cEnumFields*)m_Enum)->m_Names[m_Value].GetText());
    }
    return cString(FormatString("%d", m_Value));
}

// FUNCTION: 0x10A8CF70
cString cTriggerSuperEnumParam::GetCurrentValue()
{
    if (m_Enum)
    {
        int Count = Extra(m_Enum)->Names().Num();
        if (GSuperEnumValue == Count)
            return "ANY";
        if (GSuperEnumValue < Count)
            return cString(((cEnumFields*)m_Enum)->m_Names[GSuperEnumValue].GetText());
    }
    return GEmptyText;
}
