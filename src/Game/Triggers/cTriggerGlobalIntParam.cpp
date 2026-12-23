#include "Game/Core/FNameExtra.h"
#include "Game/Core/Memory.h"
#include "Game/Core/Streams.h"
#include "Game/Triggers/cTriggerGlobalIntParam.h"

// FUNCTION: 0x10A8D0A0
void cTriggerGlobalIntParam::WriteValue(int Version, void* Stream)
{
    WriteString(Stream, Extra(m_Name).GetText());
}

// FUNCTION: 0x10A8D110
cTriggerParam* cTriggerGlobalIntParamFactory::Create(int Unknown, const cString& Options)
{
    EnterMemoryScope();
    cTriggerParam* Param = GAME_NEW cTriggerGlobalIntParam;
    LeaveMemoryScope();
    return Param;
}

// FUNCTION: 0x10A8D190
bool cTriggerGlobalIntParam::ReadValue(int Version, void* Stream)
{
    cString Text;
    ReadString(Stream, &Text);
    m_Name = FName(*Text, FNAME_Intrinsic);
    return true;
}

// FUNCTION: 0x10A8D220
cString cTriggerGlobalIntParam::GetText()
{
    if (m_Name == NAME_None)
        return "GlobalInt";
    FName Name = m_Name;
    return cString(Extra(Name).GetText());
}
