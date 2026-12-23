#ifndef GAME_CONVERSATION_CFLAGELEMENT_H
#define GAME_CONVERSATION_CFLAGELEMENT_H

#include "Game/Core/cString.h"

class cConversationStream;

// What GetType returns.
enum EFlagElementType
{
    kFET_Logic = 0,                     // cFlagElementGroup: an operator over other elements
    kFET_Flag = 1                       // cFlagElementLogic: a test of a flag
};

// A node of a conversation's condition: a test of a flag, or an operator over other nodes.
class cFlagElement
{
public:
    virtual ~cFlagElement();                                // 0
    virtual int GetType() = 0;                              // 1
    virtual void WriteFields(void* Stream, int Version, int Flags) = 0;    // 2
    virtual void ReadFields(void* Stream, int Version, int Flags) = 0;     // 3
    virtual int HasFlagName(const cString& Name) = 0;       // 4
    virtual int Evaluate() = 0;                             // 5
    virtual int Read(cConversationStream* Reader) = 0;            // 6
    virtual int Write(cConversationStream* Writer) = 0;         // 7
};

#endif // GAME_CONVERSATION_CFLAGELEMENT_H
