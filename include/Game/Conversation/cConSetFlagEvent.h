#ifndef GAME_CONVERSATION_CCONSETFLAGEVENT_H
#define GAME_CONVERSATION_CCONSETFLAGEVENT_H

#include "Game/Conversation/cConEvent.h"

// Gives one of the game's flags a value.
class cConSetFlagEvent : public cConEvent
{
public:
    cConSetFlagEvent();
    virtual int GetType();
    virtual void LoadData(void* Stream, int Version, int Flags);
    virtual void SaveData(void* Stream, int Version, int Flags);
    virtual int Read(cConversationStream* Stream);
    virtual int Write(cConversationStream* Stream);
    virtual int ReadLines(FILE* File, int Version);
    virtual int WriteLines(FILE* File, int Version);

    cString m_FlagName;                 // 0x08
    int m_FlagValue;                    // 0x0C
};

#endif // GAME_CONVERSATION_CCONSETFLAGEVENT_H
