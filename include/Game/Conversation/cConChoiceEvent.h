#ifndef GAME_CONVERSATION_CCONCHOICEEVENT_H
#define GAME_CONVERSATION_CCONCHOICEEVENT_H

#include "Core/Core.h"
#include "Game/Conversation/cConEvent.h"
#include "Game/Core/cObjectArray.h"

// A flag, and the value it must have for an answer to be offered.
struct cConChoiceFlag
{
    cConChoiceFlag() : m_Name(NAME_None) {}

    FName m_Name;                       // 0x00
    int m_Value;                        // 0x04
};

// One of the answers a choice offers.
struct cConChoice
{
    cString m_Text;                     // 0x00
    cString Unknown04;                  // 0x04
    cString Unknown08;                  // 0x08
    cObjectArray<cConChoiceFlag> m_Flags; // 0x0C, all of them have to fit
};

// Lets the player pick what is said.
class cConChoiceEvent : public cConEvent
{
public:
    cConChoiceEvent();
    virtual ~cConChoiceEvent();
    virtual int GetType();
    virtual void LoadData(void* Stream, int Version, int Flags);
    virtual void SaveData(void* Stream, int Version, int Flags);
    virtual int Read(cConversationStream* Stream);
    virtual int Write(cConversationStream* Stream);
    virtual int ReadLines(FILE* File, int Version);
    virtual int WriteLines(FILE* File, int Version);

    cObjectArray<cConChoice> m_Choices; // 0x08
};

#endif // GAME_CONVERSATION_CCONCHOICEEVENT_H
