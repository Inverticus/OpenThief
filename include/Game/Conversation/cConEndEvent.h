#ifndef GAME_CONVERSATION_CCONENDEVENT_H
#define GAME_CONVERSATION_CCONENDEVENT_H

#include "Game/Conversation/cConEvent.h"

// Ends the conversation.
class cConEndEvent : public cConEvent
{
public:
    cConEndEvent();
    virtual int GetType();
    virtual void LoadData(void* Stream, int Version, int Flags);
    virtual void SaveData(void* Stream, int Version, int Flags);
    virtual int Read(cConversationStream* Stream);
    virtual int Write(cConversationStream* Stream);
    virtual int ReadLines(FILE* File, int Version) { return 1; }
    virtual int WriteLines(FILE* File, int Version) { return 1; }
};

#endif // GAME_CONVERSATION_CCONENDEVENT_H
