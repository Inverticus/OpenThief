#ifndef GAME_CONVERSATION_CCONCOMMENTEVENT_H
#define GAME_CONVERSATION_CCONCOMMENTEVENT_H

#include "Game/Conversation/cConEvent.h"

// A remark of the conversation's writer, which playing passes over.
class cConCommentEvent : public cConEvent
{
public:
    cConCommentEvent();
    virtual int GetType();
    virtual void LoadData(void* Stream, int Version, int Flags);
    virtual void SaveData(void* Stream, int Version, int Flags);
    virtual int Read(cConversationStream* Stream);
    virtual int Write(cConversationStream* Stream);
    virtual int ReadLines(FILE* File, int Version);
    virtual int WriteLines(FILE* File, int Version);

    cString m_Comment;                  // 0x08
};

#endif // GAME_CONVERSATION_CCONCOMMENTEVENT_H
