// cConChoiceEvent: lets the player pick what is said in a conversation.
#include <stdio.h>

#include "Game/Core/CoreExtra.h"
#include "Game/Conversation/cConChoiceEvent.h"
#include "Game/Conversation/ConversationText.h"

// FUNCTION: 0x10A84000
cConChoiceEvent::cConChoiceEvent()
{
}

// FUNCTION: 0x10A84020 ??_GcConChoiceEvent@@UAEPAXI@Z

// FUNCTION: 0x10AA9440
int cConChoiceEvent::GetType()
{
    return CONEVENT_Choice;
}

// FUNCTION: 0x10AA96C0
int cConChoiceEvent::WriteLines(FILE* File, int Version)
{
    for (int i = 0; i < m_Choices.m_Count; i++)
        fprintf(File, "%s=%s\n", "Choice", m_Choices[i].m_Text.m_Text);
    return 1;
}

// FUNCTION: 0x10AA9B10
int cConChoiceEvent::ReadLines(FILE* File, int Version)
{
    for (int i = 0; i < m_Choices.m_Count; i++)
    {
        cString Line = ReadTextLine(File, Version);
        cString Name = Line.TakeUntil('=');
        if (appStrcmp("Choice", *Name) != 0)
            return 0;
        m_Choices[i].m_Text = Line;
    }
    return 1;
}
