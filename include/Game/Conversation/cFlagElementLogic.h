#ifndef GAME_CONVERSATION_CFLAGELEMENTLOGIC_H
#define GAME_CONVERSATION_CFLAGELEMENTLOGIC_H

#include "Core/Core.h"
#include "Game/Conversation/cFlagElement.h"

// Tests one of the game's flags against a value.
class cFlagElementLogic : public cFlagElement
{
public:
    virtual int GetType();
    virtual void WriteFields(void* Stream, int Version, int Flags);
    virtual void ReadFields(void* Stream, int Version, int Flags);
    virtual int HasFlagName(const cString& Name);
    virtual int Evaluate();
    virtual int Read(cConversationStream* Reader);
    virtual int Write(cConversationStream* Writer);

    void SetFlagName(const cString& Name);
    void SetExpectedValue(int Value);

    FName m_FlagName;                   // 0x04
    int m_ExpectedValue;                // 0x08
};

#endif // GAME_CONVERSATION_CFLAGELEMENTLOGIC_H
