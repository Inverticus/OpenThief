// cConSetFlagEvent: gives one of the game's flags a value.
#include "Game/Conversation/cConSetFlagEvent.h"
#include "Game/Conversation/cConversationStream.h"
#include "Game/Core/Streams.h"

// FUNCTION: 0x10AA7ED0
void cConSetFlagEvent::LoadData(void* Stream, int Version, int Flags)
{
    ReadString(Stream, &m_FlagName);
    ReadInt(Stream, &m_FlagValue);
}

// FUNCTION: 0x10AA7F00
void cConSetFlagEvent::SaveData(void* Stream, int Version, int Flags)
{
    WriteString(Stream, m_FlagName);
    WriteInt(Stream, m_FlagValue);
}

// FUNCTION: 0x10AA7F30
int cConSetFlagEvent::Write(cConversationStream* Stream)
{
    Stream->WriteString(m_Label);
    Stream->WriteString(m_FlagName);
    Stream->WriteInt(m_FlagValue);
    return 1;
}

// FUNCTION: 0x10AA7F70
int cConSetFlagEvent::ReadLines(FILE* File, int Version)
{
    return 1;
}

// FUNCTION: 0x10AA7F80
int cConSetFlagEvent::Read(cConversationStream* Stream)
{
    m_Label = Stream->ReadString();
    m_FlagName = Stream->ReadString();
    m_FlagValue = Stream->ReadInt();
    return 1;
}
