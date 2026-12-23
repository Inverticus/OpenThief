#ifndef GAME_CONVERSATION_CCONRANDOMEVENT_H
#define GAME_CONVERSATION_CCONRANDOMEVENT_H

#include "Game/Conversation/cConEvent.h"
#include "Game/Core/cArray.h"
#include "Game/Core/cObjectArray.h"

// Jumps to one of several labels, in order or at random.
class cConRandomEvent : public cConEvent
{
public:
    cConRandomEvent();
    virtual ~cConRandomEvent();
    virtual int GetType();
    virtual void LoadData(void* Stream, int Version, int Flags);
    virtual void SaveData(void* Stream, int Version, int Flags);
    virtual int Read(cConversationStream* Stream);
    virtual int Write(cConversationStream* Stream);
    virtual int ReadLines(FILE* File, int Version) { return 1; }
    virtual int WriteLines(FILE* File, int Version) { return 1; }

    cObjectArray<cString> m_Labels;     // 0x08
    int m_Flags;                        // 0x14: how the next label is chosen
    int m_LastLabel;                    // 0x18: the index picked last, -1 before the first
    cArray<char> m_Used;                // 0x1C: the labels picked since the last round
};

#endif // GAME_CONVERSATION_CCONRANDOMEVENT_H
