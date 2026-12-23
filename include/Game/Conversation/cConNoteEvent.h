#ifndef GAME_CONVERSATION_CCONNOTEEVENT_H
#define GAME_CONVERSATION_CCONNOTEEVENT_H

#include "Game/Conversation/cConEvent.h"

// Gives the player a note.
class cConNoteEvent : public cConEvent
{
public:
    cConNoteEvent();
    virtual int GetType();
    virtual void LoadData(void* Stream, int Version, int Flags);
    virtual void SaveData(void* Stream, int Version, int Flags);
    virtual int Read(cConversationStream* Stream);
    virtual int Write(cConversationStream* Stream);
    virtual int ReadLines(FILE* File, int Version);
    virtual int WriteLines(FILE* File, int Version);

    cString m_Note;                     // 0x08
};

#endif // GAME_CONVERSATION_CCONNOTEEVENT_H
