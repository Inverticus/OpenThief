#ifndef GAME_CONVERSATION_CLASS_10E6C1C8_H
#define GAME_CONVERSATION_CLASS_10E6C1C8_H

#include "Game/Conversation/cConEvent.h"
#include "Game/Core/cIntArray.h"

// A conversation step of type 8.
class Class_10E6C1C8 : public cConEvent
{
public:
    Class_10E6C1C8();
    virtual ~Class_10E6C1C8();
    virtual int GetType();
    virtual void LoadData(void* Stream, int Version, int Flags);
    virtual void SaveData(void* Stream, int Version, int Flags);
    virtual int Read(cConversationStream* Stream);
    virtual int Write(cConversationStream* Stream);
    virtual int ReadLines(FILE* File, int Version);
    virtual int WriteLines(FILE* File, int Version);

    cIntArray Unknown08;                // 0x08
    cIntArray Unknown14;                // 0x14
};

#endif // GAME_CONVERSATION_CLASS_10E6C1C8_H
