#include <string.h>
#include "Game/Core/Memory.h"
#include "Game/Core/Streams.h"
#include "Game/Triggers/cTriggerOperatorParam.h"

// FUNCTION: 0x10A8D2D0
int cTriggerOperatorParam::IsRelated(int Relation, cTriggerParam* Other)
{
    switch (Relation)
    {
    case RELATION_Equal:
        return ((cTriggerOperatorParam*)Other)->m_Operator == m_Operator;
    case RELATION_NotEqual:
        return ((cTriggerOperatorParam*)Other)->m_Operator != m_Operator;
    }
    return 0;
}

// FUNCTION: 0x10A8D310 ?FirstValue@cTriggerOperatorParam@@UAEXXZ
// FUNCTION: 0x10A8D320 ?NextValue@cTriggerOperatorParam@@UAEXXZ

// FUNCTION: 0x10A8D330
int cTriggerOperatorParam::IsAtEnd()
{
    return m_Current >= 4;
}

// FUNCTION: 0x10A8D340
void cTriggerOperatorParam::CopyFrom(const cTriggerParam* Other)
{
    m_Operator = ((const cTriggerOperatorParam*)Other)->m_Operator;
}

// FUNCTION: 0x10A8D350
void cTriggerOperatorParam::WriteValue(int Version, void* Stream)
{
    WriteString(Stream, GetText());
}

// FUNCTION: 0x10A8D3C0
bool cTriggerOperatorParam::ReadValue(int Version, void* Stream)
{
    cString Text;
    ReadString(Stream, &Text);
    SetText(Text);
    return true;
}

// FUNCTION: 0x10A8D440
cTriggerParam* cTriggerOperatorParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    EnterMemoryScope();
    cTriggerParam* Param = GAME_NEW cTriggerOperatorParam;
    LeaveMemoryScope();
    return Param;
}

// FUNCTION: 0x10A8D490
cString cTriggerOperatorParam::GetText()
{
    if (m_Operator >= 0 && m_Operator < 4)
        return GTriggerOperatorNames[m_Operator];
    return "Not Set";
}

// FUNCTION: 0x10A8D4E0
int cTriggerOperatorParam::SetText(const cString& Text)
{
    for (int i = 0; i < 4; i++)
    {
        const char* Wanted = "";
        if (Text.m_Text)
            Wanted = Text.m_Text;
        if (strcmp(*GTriggerOperatorNames[i], Wanted) == 0)
        {
            m_Operator = i;
            return 1;
        }
    }
    m_Operator = 4;
    return 0;
}

// FUNCTION: 0x10A8D570
cString cTriggerOperatorParam::GetCurrentValue()
{
    return GTriggerOperatorNames[m_Current];
}
