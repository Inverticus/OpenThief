#ifndef GAME_CONVERSATION_CFLAGELEMENTGROUP_H
#define GAME_CONVERSATION_CFLAGELEMENTGROUP_H

#include "Game/Conversation/cFlagElement.h"
#include "Game/Core/cIntArray.h"

// How a group combines the results of its elements.
enum EFlagOperator
{
    FLAGOP_And = 0,
    FLAGOP_Or = 1,
    FLAGOP_Nand = 2
};

// Combines the results of other elements, which it owns.
class cFlagElementGroup : public cFlagElement
{
public:
    cFlagElementGroup();
    virtual ~cFlagElementGroup();
    virtual int GetType();
    virtual void WriteFields(void* Stream, int Version, int Flags);
    virtual void ReadFields(void* Stream, int Version, int Flags);
    virtual int HasFlagName(const cString& Name);
    virtual int Evaluate();
    virtual int Read(cConversationStream* Reader);
    virtual int Write(cConversationStream* Writer);

    void SetOperator(int Operator);

    int m_Operator;                     // 0x04, an EFlagOperator
    cPtrArray<cFlagElement> m_Elements; // 0x08
};

#endif // GAME_CONVERSATION_CFLAGELEMENTGROUP_H
