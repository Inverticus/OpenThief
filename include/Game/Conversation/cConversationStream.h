#ifndef GAME_CONVERSATION_CCONVERSATIONSTREAM_H
#define GAME_CONVERSATION_CCONVERSATIONSTREAM_H

#include "Game/Core/cString.h"

// What a conversation's events and condition are written to and read from.
class cConversationStream
{
public:
    virtual void WriteString(const cString& Value);
    virtual void WriteInt(int Value);
    virtual cString ReadString();
    virtual int ReadInt();
};

#endif // GAME_CONVERSATION_CCONVERSATIONSTREAM_H
