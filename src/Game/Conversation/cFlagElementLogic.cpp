// cFlagElementLogic: the test of one of the game's flags in a conversation's condition.
#include "Game/Conversation/cConversationStream.h"
#include "Game/Conversation/cFlagElementLogic.h"
#include "Game/Core/cGlobalDataManager.h"
#include "Game/Core/FNameExtra.h"
#include "Game/Core/Streams.h"

// FUNCTION: 0x10A84A30
void cFlagElementLogic::WriteFields(void* Stream, int Version, int Flags)
{
    WriteString(Stream, Extra(m_FlagName).GetText());
    WriteInt(Stream, m_ExpectedValue);
}

// FUNCTION: 0x10A84AC0
int cFlagElementLogic::Write(cConversationStream* Writer)
{
    Writer->WriteString(Extra(m_FlagName).GetText());
    Writer->WriteInt(m_ExpectedValue);
    return 1;
}

// FUNCTION: 0x10A84B50
int cFlagElementLogic::Evaluate()
{
    cGlobalDataManager* Stats = GetStats();
    FName Name = m_FlagName;
    int Expected = m_ExpectedValue;
    return Stats->GetFlag(Name) == Expected;
}

// FUNCTION: 0x10A84B70
void cFlagElementLogic::ReadFields(void* Stream, int Version, int Flags)
{
    cString Name;
    ReadString(Stream, &Name);
    m_FlagName = FName(*Name, FNAME_Intrinsic);
    ReadInt(Stream, &m_ExpectedValue);
}

// FUNCTION: 0x10A84C10
int cFlagElementLogic::Read(cConversationStream* Reader)
{
    m_FlagName = FName(*Reader->ReadString(), FNAME_Add);
    m_ExpectedValue = Reader->ReadInt();
    return 1;
}

// FUNCTION: 0x10A84CB0
int cFlagElementLogic::HasFlagName(const cString& Name)
{
    return m_FlagName == FName(*Name, FNAME_Add);
}

// FUNCTION: 0x10A84CE0
void cFlagElementLogic::SetFlagName(const cString& Name)
{
    m_FlagName = FName(*Name, FNAME_Add);
}
