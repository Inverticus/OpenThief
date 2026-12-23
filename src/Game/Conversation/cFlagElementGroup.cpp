#include "Game/Conversation/cConversationStream.h"

#include "Game/Conversation/cFlagElementGroup.h"
#include "Game/Core/Streams.h"

// cFlagElementGroup: an operator over the elements of a conversation's condition.

// FUNCTION: 0x10A845A0
void cFlagElementGroup::WriteFields(void* Stream, int Version, int Flags)
{
    WriteInt(Stream, m_Operator);
    WriteInt(Stream, m_Elements.m_Count);
    for (int i = 0; i < m_Elements.m_Count; i++)
    {
        WriteInt(Stream, m_Elements[i]->GetType());
        m_Elements[i]->WriteFields(Stream, Version, Flags);
    }
}

// FUNCTION: 0x10A84610
int cFlagElementGroup::Write(cConversationStream* Writer)
{
    Writer->WriteInt(m_Operator);
    Writer->WriteInt(m_Elements.m_Count);
    for (int i = 0; i < m_Elements.m_Count; i++)
    {
        Writer->WriteInt(m_Elements[i]->GetType());
        m_Elements[i]->Write(Writer);
    }
    return 1;
}

// FUNCTION: 0x10A84680
int cFlagElementGroup::HasFlagName(const cString& Name)
{
    for (int i = 0; i < m_Elements.m_Count; i++)
    {
        if (m_Elements[i]->HasFlagName(Name))
            return 1;
    }
    return 0;
}

// FUNCTION: 0x10A846C0
int cFlagElementGroup::Evaluate()
{
    int Result;
    if (m_Operator != FLAGOP_And)
    {
        if (m_Operator <= FLAGOP_And || m_Operator > FLAGOP_Nand)
            return 0;
        Result = 0;
    }
    else
        Result = 1;

    for (int i = 0; i < m_Elements.m_Count; i++)
    {
        int Value = m_Elements[i]->Evaluate();
        switch (m_Operator)
        {
        case FLAGOP_And:
            if (!Value)
                return 0;
            break;
        case FLAGOP_Or:
            if (Value)
                return 1;
            break;
        case FLAGOP_Nand:
            if (!Value)
                Result = 1;
            break;
        }
    }
    return Result;
}

// FUNCTION: 0x10A84800
cFlagElementGroup::cFlagElementGroup()
{
}
