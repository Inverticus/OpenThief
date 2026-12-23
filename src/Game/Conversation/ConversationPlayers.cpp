#include "Game/Conversation/ConversationPlayers.h"
#include "Game/Conversation/cConversationManager.h"
#include "Game/Core/Class_10E79488.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cEngineSystems.h"

cConversationPlayer* GConversationPlayer;
cPtrArray<cConversationPlayer> GConversationPlayers;
cIndexedList<cConversation*> GQueuedConversations;

// FUNCTION: 0x10A86080
cConversationPlayer* GetConversationPlayer()
{
    if (!GConversationPlayer)
    {
        EnterMemoryScope();
        GConversationPlayer = GAME_NEW cConversationPlayer;
        LeaveMemoryScope();
    }
    return GConversationPlayer;
}

// FUNCTION: 0x10A86120
void DeleteConversationPlayers()
{
    for (int i = 0; i < GConversationPlayers.m_Count; i++)
    {
        delete GConversationPlayers[i];
        GConversationPlayers[i] = 0;
    }
    GConversationPlayers.SetCount(0);
}

// FUNCTION: 0x10A86210
void SerializeConversationPlayers(FArchive* Ar)
{
    int Count = GConversationPlayers.m_Count;
    Ar->Serialize(&Count, sizeof(Count));
    if (Ar->IsLoading())
        GConversationPlayers.SetCount(Count);
    for (int i = 0; i < Count; i++)
    {
        if (Ar->IsLoading())
        {
            EnterMemoryScope();
            GConversationPlayers[i] = GAME_NEW cConversationPlayer;
            LeaveMemoryScope();
        }
        GConversationPlayers[i]->Serialize(*Ar);
    }
}

// FUNCTION: 0x10A872A0
void UpdateConversationPlayers(float DeltaTime)
{
    for (int i = 0; i < GConversationPlayers.m_Count; i++)
    {
        if (!GConversationPlayers[i]->IsPlaying())
        {
            delete GConversationPlayers[i];
            GConversationPlayers[i] = 0;
            GConversationPlayers.EraseSwap(i);
            i--;
        }
        else
        {
            GConversationPlayers[i]->Update(DeltaTime);
        }
    }
}

// FUNCTION: 0x10A87950
void UpdateConversationQueue(float DeltaTime)
{
    if (GEngineSystems->UnknownBC->Virtual15(DeltaTime))
        return;
    if (GConversationPlayer)
    {
        GConversationPlayer->Update(DeltaTime);
        if (GConversationPlayer->IsPlaying())
            return;
        if (GQueuedConversations.m_Count <= 0)
            return;
        cConversation* Next = GQueuedConversations.GetFirst();
        if (!GEngineSystems->UnknownBC->Virtual19(Next))
            return;
        if (GEngineSystems->UnknownBC->Virtual14(Next, GConversationPlayer))
            return;
        if (GConversationPlayer->Start(Next))
            GQueuedConversations.Remove(Next);
    }
    else
    {
        if (GQueuedConversations.m_Count <= 0)
            return;
        cConversation* Next = GQueuedConversations.GetFirst();
        if (!GEngineSystems->UnknownBC->Virtual19(Next))
            return;
        if (GEngineSystems->UnknownBC->Virtual14(Next, GetConversationPlayer()))
            return;
        if (GetConversationPlayer()->Start(Next))
            GQueuedConversations.Remove(Next);
    }
}

// FUNCTION: 0x10A87A70
void QueueConversation(cConversation* Conversation)
{
    for (cConversation* Queued = GQueuedConversations.GetFirst(); Queued;
         Queued = GQueuedConversations.GetNext(Queued))
    {
        if (Queued == Conversation)
            return;
    }
    GQueuedConversations.Append(Conversation);
}

// GQueuedConversations: the list and its hash table.
// FUNCTION: 0x10A86490 ?Clear@?$cHashTable@PAXPAU?$cListNode@PAVcConversation@@@@V?$cHashTraits@PAX@@@@QAEXH@Z
// FUNCTION: 0x10A873D0 ??1?$cHashTable@PAXPAU?$cListNode@PAVcConversation@@@@V?$cHashTraits@PAX@@@@QAE@XZ
// FUNCTION: 0x10A87340 ?Remove@?$cIndexedList@PAVcConversation@@@@QAEPAVcConversation@@PAV2@@Z
// FUNCTION: 0x10A87BD0 ??0?$cIndexedList@PAVcConversation@@@@QAE@XZ
// FUNCTION: 0x10A87C00 ??1?$cIndexedList@PAVcConversation@@@@QAE@XZ
