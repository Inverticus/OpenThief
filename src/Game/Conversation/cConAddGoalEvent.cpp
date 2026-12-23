// cConAddGoalEvent: gives the player a goal from inside a conversation.
#include <stdio.h>

#include "Game/Conversation/cConAddGoalEvent.h"
#include "Game/Conversation/cConversationStream.h"
#include "Game/Conversation/ConversationText.h"
#include "Game/Core/Streams.h"

// FUNCTION: 0x10AA82B0
int cConAddGoalEvent::GetType()
{
    return CONEVENT_AddGoal;
}

// FUNCTION: 0x10AA82C0
cString& cConAddGoalEvent::GetName()
{
    return m_GoalName;
}

// FUNCTION: 0x10AA82D0
int cConAddGoalEvent::IsPrimary() const
{
    return m_IsPrimary;
}

// FUNCTION: 0x10AA82E0
int cConAddGoalEvent::GetGoalType() const
{
    return m_GoalType;
}

// FUNCTION: 0x10AA82F0
const cString& cConAddGoalEvent::GetParentName() const
{
    return m_ParentName;
}

// FUNCTION: 0x10AA8300
int cConAddGoalEvent::HasParent() const
{
    return m_HasParent;
}

// FUNCTION: 0x10AA8310
void cConAddGoalEvent::SaveData(void* Stream, int Version, int Flags)
{
    WriteString(Stream, m_Text.GetText());
    WriteString(Stream, m_GoalName);
    WriteInt(Stream, m_IsPrimary);
    WriteInt(Stream, m_GoalState);
    WriteInt(Stream, m_GoalType);
    WriteInt(Stream, m_HasParent);
    WriteString(Stream, m_ParentName);
    WriteString(Stream, m_Text.GetSchemaName());
}

// FUNCTION: 0x10AA83E0
cString cConAddGoalEvent::GetGoalText()
{
    return m_Text.GetText();
}

// FUNCTION: 0x10AA8400
cString cConAddGoalEvent::GetGoalSchemaName()
{
    return m_Text.CopySchemaName();
}

// FUNCTION: 0x10AA8490
int cConAddGoalEvent::WriteLines(FILE* File, int Version)
{
    fprintf(File, "%s=%s\n", m_GoalName.m_Text, GetGoalText().m_Text);
    return 1;
}

// FUNCTION: 0x10AA84E0
cConAddGoalEvent::cConAddGoalEvent()
    : m_GoalName(GEmptyText), m_IsPrimary(0), m_GoalState(0), m_GoalType(0), m_HasParent(0), m_ParentName(GEmptyText)
{
}

// FUNCTION: 0x10AA8740
void cConAddGoalEvent::LoadData(void* Stream, int Version, int Flags)
{
    cString Text;
    cString SchemaName;
    ReadString(Stream, &Text);
    ReadString(Stream, &m_GoalName);
    if (Version > 17)
    {
        ReadInt(Stream, &m_IsPrimary);
        int Value;
        ReadInt(Stream, &Value);
        m_GoalState = Value;
    }
    if (Version > 19)
    {
        int Value;
        ReadInt(Stream, &Value);
        m_GoalType = Value;
        ReadInt(Stream, &m_HasParent);
        ReadString(Stream, &m_ParentName);
    }
    else
    {
        m_GoalType = 0;
        m_HasParent = 0;
        m_ParentName = cString("");
    }
    if (Version > 26)
        ReadString(Stream, &SchemaName);
    m_Text.SetText(Text);
    m_Text.SetSchemaName(SchemaName);
}

// FUNCTION: 0x10AA88B0
int cConAddGoalEvent::Read(cConversationStream* Stream)
{
    m_Label = Stream->ReadString();
    m_GoalName = Stream->ReadString();
    m_Text.SetText(Stream->ReadString());
    m_IsPrimary = Stream->ReadInt();
    m_GoalState = Stream->ReadInt();
    m_GoalType = Stream->ReadInt();
    m_HasParent = Stream->ReadInt();
    m_ParentName = Stream->ReadString();
    m_Text.SetSchemaName(Stream->ReadString());
    return 1;
}

// FUNCTION: 0x10AA8A40
int cConAddGoalEvent::ReadLines(FILE* File, int Version)
{
    cString Line = ReadTextLine(File, Version);
    cString Name = Line.TakeUntil('=');
    if (IsDifferentText(Name, m_GoalName))
        return 0;
    m_Text.SetText(Line);
    m_Text.LoadSchema();
    return 1;
}

// FUNCTION: 0x10AAF570
int cConAddGoalEvent::GetGoalState() const
{
    return m_GoalState;
}
