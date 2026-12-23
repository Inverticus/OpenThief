// cConRandomEvent: jumps to one of several labels.
#include "Game/Conversation/cConRandomEvent.h"
#include "Game/Conversation/cConversationStream.h"
#include "Game/Core/Streams.h"

// FUNCTION: 0x10AA90B0
void cConRandomEvent::SaveData(void* Stream, int Version, int Flags)
{
    WriteInt(Stream, m_Labels.m_Count);
    for (int i = 0; i < m_Labels.m_Count; i++)
        WriteString(Stream, m_Labels[i]);
    WriteInt(Stream, m_Flags);
}

// FUNCTION: 0x10AA9100
int cConRandomEvent::Write(cConversationStream* Stream)
{
    Stream->WriteString(m_Label);
    Stream->WriteInt(m_Flags);
    Stream->WriteInt(m_Labels.m_Count);
    for (int i = 0; i < m_Labels.m_Count; i++)
        Stream->WriteString(m_Labels[i]);
    return 1;
}

// FUNCTION: 0x10AA9160
void cConRandomEvent::LoadData(void* Stream, int Version, int Flags)
{
    int Count;
    ReadInt(Stream, &Count);
    m_Labels.SetCount(Count);
    for (int i = 0; i < m_Labels.m_Count; i++)
        ReadString(Stream, &m_Labels[i]);
    int StoredFlags;
    ReadInt(Stream, &StoredFlags);
    m_Flags = StoredFlags;
    if (Version < 23)
        m_Flags &= 0xF;
}

// FUNCTION: 0x10AA9350
int cConRandomEvent::Read(cConversationStream* Stream)
{
    m_Label = Stream->ReadString();
    m_Flags = Stream->ReadInt();
    int Count = Stream->ReadInt();
    m_Labels.SetCount(Count);
    for (int i = 0; i < m_Labels.m_Count; i++)
        m_Labels[i] = Stream->ReadString();
    return 1;
}
