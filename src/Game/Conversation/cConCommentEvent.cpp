// cConCommentEvent: a remark of the conversation's writer.
#include "Game/Conversation/cConCommentEvent.h"
#include "Game/Conversation/cConversationStream.h"
#include "Game/Conversation/ConversationText.h"
#include "Game/Core/Streams.h"

// FUNCTION: 0x10AA8050
int cConCommentEvent::GetType()
{
    return CONEVENT_Comment;
}

// FUNCTION: 0x10AA8060
void cConCommentEvent::SaveData(void* Stream, int Version, int Flags)
{
    if (Flags == 0)
        WriteString(Stream, m_Comment);
}

// FUNCTION: 0x10AA8080
int cConCommentEvent::Write(cConversationStream* Stream)
{
    Stream->WriteString(m_Label);
    Stream->WriteString(m_Comment);
    return 1;
}

// FUNCTION: 0x10AA80B0
int cConCommentEvent::WriteLines(FILE* File, int Version)
{
    fprintf(File, "// %s\n", m_Comment.m_Text);
    return 1;
}

// FUNCTION: 0x10AA80D0
int cConCommentEvent::ReadLines(FILE* File, int Version)
{
    ReadTextLine(File, Version);
    return 1;
}

// FUNCTION: 0x10AA8110
int cConCommentEvent::Read(cConversationStream* Stream)
{
    m_Label = Stream->ReadString();
    m_Comment = Stream->ReadString();
    return 1;
}

// FUNCTION: 0x10AA81D0
void cConCommentEvent::LoadData(void* Stream, int Version, int Flags)
{
    if (Flags == 0)
        ReadString(Stream, &m_Comment);
    m_Comment.TrimWhitespace();
}
