#include "Game/Core/FNameExtra.h"
#include "Game/Core/Memory.h"
#include "Game/Core/Streams.h"
#include "Game/Triggers/cTriggerFlagParam.h"

FName cTriggerFlagParam::GetFlag() const
{
    return m_Flag;
}

// FUNCTION: 0x10A8BFC0
void cTriggerFlagParam::WriteValue(int Version, void* Stream)
{
    WriteString(Stream, Extra(m_Flag).GetText());
}

// FUNCTION: 0x10A8C030
cTriggerParam* cTriggerFlagParamFactory::Create(cTriggerSystem* System, const cString& Options)
{
    EnterMemoryScope();
    cTriggerParam* Param = GAME_NEW cTriggerFlagParam;
    LeaveMemoryScope();
    return Param;
}

// FUNCTION: 0x10A8C080
int cTriggerFlagParam::SetText(const cString& Text)
{
    m_Flag = FName(*Text);
    return 0;
}

// FUNCTION: 0x10A8C0B0
bool cTriggerFlagParam::ReadValue(int Version, void* Stream)
{
    cString Text;
    ReadString(Stream, &Text);
    m_Flag = FName(*Text, FNAME_Intrinsic);
    return true;
}

// FUNCTION: 0x10A8C140
cString cTriggerFlagParam::GetText()
{
    if (m_Flag == NAME_None)
        return "Flag";
    FName Flag = m_Flag;
    return cString(Extra(Flag).GetText());
}

// FUNCTION: 0x10A8D040
int cTriggerFlagParam::IsRelated(int Relation, cTriggerParam* Other)
{
    switch (Relation)
    {
    case RELATION_Equal:
        return ((cTriggerFlagParam*)Other)->GetFlag() == GetFlag();
    case RELATION_NotEqual:
        return ((cTriggerFlagParam*)Other)->GetFlag() != GetFlag();
    }
    return 0;
}

// FUNCTION: 0x10A8D090
void cTriggerFlagParam::CopyFrom(const cTriggerParam* Other)
{
    m_Flag = ((const cTriggerFlagParam*)Other)->GetFlag();
}

// FUNCTION: 0x10A8D160 ?GetCurrentValue@cTriggerFlagParam@@UAE?AVcString@@XZ
