// cConGoalCompleteEvent: changes the state of a goal from inside a conversation.
#include <stdio.h>

#include "Game/Conversation/cConGoalCompleteEvent.h"
#include "Game/Conversation/cConversationStream.h"
#include "Game/Conversation/ConversationText.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/Streams.h"

// FUNCTION: 0x10AAAEA0
int cConGoalCompleteEvent::GetType()
{
    return CONEVENT_GoalComplete;
}

// FUNCTION: 0x10AAAEC0
void cConGoalCompleteEvent::LoadData(void* Stream, int Version, int Flags)
{
    cString Text;
    cString SchemaName;
    int State;
    ReadInt(Stream, &State);
    m_GoalState = State;
    ReadString(Stream, &m_GoalName);
    ReadString(Stream, &Text);
    if (Version > 27)
        ReadString(Stream, &SchemaName);
    m_Text.SetText(Text);
    m_Text.SetSchemaName(SchemaName);
}

// FUNCTION: 0x10AAAFB0
void cConGoalCompleteEvent::SaveData(void* Stream, int Version, int Flags)
{
    WriteInt(Stream, m_GoalState);
    WriteString(Stream, m_GoalName);
    WriteString(Stream, m_Text.GetText());
    WriteString(Stream, m_Text.GetSchemaName());
}

// FUNCTION: 0x10AAB060
cString cConGoalCompleteEvent::GetGoalText()
{
    return m_Text.GetText();
}

// FUNCTION: 0x10AAB080
int cConGoalCompleteEvent::WriteLines(FILE* File, int Version)
{
    fprintf(File, "%s=%s\n", "GoalComplete", GetGoalText().m_Text);
    return 1;
}

// FUNCTION: 0x10AAB0D0
cConGoalCompleteEvent::cConGoalCompleteEvent()
{
    m_GoalState = 0;
    m_GoalName = GEmptyText;
}

// FUNCTION: 0x10AAB150 ??_GcConGoalCompleteEvent@@UAEPAXI@Z
// FUNCTION: 0x10AAB170 ??1cConGoalCompleteEvent@@UAE@XZ

// FUNCTION: 0x10AAB200
int cConGoalCompleteEvent::Write(cConversationStream* Stream)
{
    Stream->WriteString(GetLabel());
    Stream->WriteInt(m_GoalState);
    Stream->WriteString(m_GoalName);
    Stream->WriteString(m_Text.GetText());
    Stream->WriteString(m_Text.GetSchemaName());
    return 1;
}

// FUNCTION: 0x10AAB2E0
int cConGoalCompleteEvent::Read(cConversationStream* Stream)
{
    m_Label = Stream->ReadString();
    m_GoalState = Stream->ReadInt();
    m_GoalName = Stream->ReadString();
    m_Text.SetText(Stream->ReadString());
    m_Text.SetSchemaName(Stream->ReadString());
    return 1;
}

// FUNCTION: 0x10AAB410
int cConGoalCompleteEvent::ReadLines(FILE* File, int Version)
{
    cString Line = ReadTextLine(File, Version);
    cString Name = Line.TakeUntil('=');
    if (appStrcmp("GoalComplete", *Name) != 0)
        return 0;
    m_Text.SetText(Line);
    m_Text.LoadSchema();
    return 1;
}
