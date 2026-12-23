// cConNoteEvent: gives the player a note from inside a conversation.
#include <stdio.h>

#include "Game/Conversation/cConNoteEvent.h"

// FUNCTION: 0x10AAAA10
int cConNoteEvent::GetType()
{
    return CONEVENT_Note;
}

// FUNCTION: 0x10AAAA60
int cConNoteEvent::WriteLines(FILE* File, int Version)
{
    fprintf(File, "%s=%s\n", "Note", m_Note.m_Text);
    return 1;
}
