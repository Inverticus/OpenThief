#include "Game/Conversation/cConversationManager.h"

// FUNCTION: 0x10A141A0
int cConversationManager::AddConversation(cConversation* Conversation)
{
    cPtrArray<cConversation>& List = m_Conversations;
    int Index = List.m_Count;
    List.SetCountZeroed(Index + 1);
    List[Index] = Conversation;
    return 1;
}
