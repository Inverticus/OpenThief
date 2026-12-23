// The hash table that indexes the queue of conversations waiting to be played.
#include "Game/Conversation/cConversation.h"
#include "Game/Core/cHashTable.h"
#include "Game/Core/cLinkedList.h"

typedef cHashTable<void*, cListNode<cConversation*>*, cHashTraits<void*> > cQueueIndex;

template int cQueueIndex::Insert(void* const&, cListNode<cConversation*>* const&);
template void cQueueIndex::Rehash(int);
template bool cQueueIndex::Remove(void* const&);

// FUNCTION: 0x10A85940 ?Insert@?$cHashTable@PAXPAU?$cListNode@PAVcConversation@@@@V?$cHashTraits@PAX@@@@QAEHABQAXABQAU?$cListNode@PAVcConversation@@@@@Z
// FUNCTION: 0x10A85A00 ?Rehash@?$cHashTable@PAXPAU?$cListNode@PAVcConversation@@@@V?$cHashTraits@PAX@@@@AAEXH@Z
// FUNCTION: 0x10A86390 ?Remove@?$cHashTable@PAXPAU?$cListNode@PAVcConversation@@@@V?$cHashTraits@PAX@@@@QAE_NABQAX@Z
