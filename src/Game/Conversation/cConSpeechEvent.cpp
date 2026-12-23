#include <stdio.h>

#include "Game/Conversation/ConversationText.h"
#include "Game/Conversation/cConSpeechEvent.h"
#include "Game/Conversation/cConversationStream.h"
#include "Game/Core/Streams.h"
#include "Game/Core/cEngineSystems.h"

// cConSpeechEvent: a line that one actor speaks to another.

// FUNCTION: 0x10A81140
cConSpeechEvent::cConSpeechEvent()
{
}

// FUNCTION: 0x10A81FE0 ??_GcConSpeechEvent@@UAEPAXI@Z

// FUNCTION: 0x10AA7150
void cConSpeechEvent::SaveData(void* Stream, int Version, int Flags)
{
    WriteString(Stream, m_Sound);
    WriteString(Stream, m_Line);
    WriteString(Stream, m_Speaker);
    WriteString(Stream, m_Listener);
}

// FUNCTION: 0x10AA7190
int cConSpeechEvent::Write(cConversationStream* Stream)
{
    Stream->WriteString(m_Label);
    Stream->WriteString(m_SpeakerPath);
    Stream->WriteString(m_ListenerPath);
    Stream->WriteString(m_Sound);
    Stream->WriteString(m_Line);
    Stream->WriteString(m_Speaker);
    Stream->WriteString(m_Listener);
    return 1;
}

// FUNCTION: 0x10AA71F0
int cConSpeechEvent::WriteLines(FILE* File, int Version)
{
    fprintf(File, "%s=%s\n", m_SpeakerPath.m_Text, m_Line.m_Text);
    return 1;
}

// FUNCTION: 0x10AA7220
const cString& cConSpeechEvent::GetLine() const
{
    return m_Line;
}

// FUNCTION: 0x10AA7230
const cString& cConSpeechEvent::GetListenerPath() const
{
    return m_ListenerPath;
}

// FUNCTION: 0x10AA7240
const cString& cConSpeechEvent::GetSound() const
{
    return m_Sound;
}

// FUNCTION: 0x10AA7250
void cConSpeechEvent::LoadData(void* Stream, int Version, int Flags)
{
    ReadString(Stream, &m_Sound);
    // Older data has the class paths too; they are looked up again anyway.
    if (Version < 16)
    {
        ReadString(Stream, &m_SpeakerPath);
        ReadString(Stream, &m_ListenerPath);
    }
    ReadString(Stream, &m_Line);
    ReadString(Stream, &m_Speaker);
    ReadString(Stream, &m_Listener);
    m_SpeakerPath = GEngineSystems->GetClassPath(m_Speaker);
    m_ListenerPath = GEngineSystems->GetClassPath(m_Listener);
}

// FUNCTION: 0x10AA7360
int cConSpeechEvent::Read(cConversationStream* Stream)
{
    m_Label = Stream->ReadString();
    m_SpeakerPath = Stream->ReadString();
    m_ListenerPath = Stream->ReadString();
    m_Sound = Stream->ReadString();
    m_Line = Stream->ReadString();
    m_Speaker = Stream->ReadString();
    m_Listener = Stream->ReadString();
    return 1;
}

// FUNCTION: 0x10AA7530
void cConSpeechEvent::RenameClass(const cString& Old, const cString& New)
{
    if (IsSameText(Old, m_Speaker))
    {
        m_Speaker = New;
        m_SpeakerPath = GEngineSystems->GetClassPath(m_Speaker);
    }
    if (IsSameText(Old, m_Listener))
    {
        m_Listener = New;
        m_ListenerPath = GEngineSystems->GetClassPath(m_Listener);
    }
}

// FUNCTION: 0x10AA7620
int cConSpeechEvent::ReadLines(FILE* File, int Version)
{
    cString Line = ReadTextLine(File, Version);
    cString Speaker = Line.TakeUntil('=');
    if (IsDifferentText(Speaker, m_SpeakerPath))
        return 0;
    m_Line = Line;
    return 1;
}

// FUNCTION: 0x10AAAEB0
const cString& cConSpeechEvent::GetSpeakerPath() const
{
    return m_SpeakerPath;
}
