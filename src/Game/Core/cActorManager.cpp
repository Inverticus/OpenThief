#include "Core/Core.h"
#include "Engine/EngineClasses.h"
#include "Game/Core/cActorManager.h"
#include "Game/Core/cIntArray.h"
#include "Game/World/cUObjectLinkManager.h"

// FUNCTION: 0x10A4C050
void cActorManager::SetUserLink(AActor* Actor, AActor* User)
{
    RemoveLinks(LINK_User, Actor);
    GetUObjectLinkManager()->AddLinkOfClass(Actor, User, UUserLinkDataObject::StaticClass(), LINK_User);
}

// FUNCTION: 0x10A4C0B0
void* cActorManager::GetData(AActor* Actor)
{
    cManagedActor* Entry = GetEntry(Actor);
    if (Entry)
        return Entry->m_Data;
    return 0;
}

// FUNCTION: 0x10A4C1E0
cActorManager::cActorManager()
{
    GTickedEntry = 0;
    GTickedEntryRemoved = false;
    AddRef();
}

// FUNCTION: 0x10A4C230
UObject* cActorManager::GetUserLink(AActor* Actor)
{
    cPtrArray<cLink> Links;
    GetUObjectLinkManager()->GetLinks(Actor, 0, LINK_User, &Links);
    if (Links.m_Count)
        return Cast<AActor>(Links[0]->GetTo());
    return 0;
}

// FUNCTION: 0x10A4C470
void cActorManager::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Sender != Sender->GetClass()->ClassDefaultObject)
    {
        switch (Message)
        {
        case MSG_PropertyChanged:
            OnPropertyChanged(Sender, Key, Data);
            break;
        }
    }
}

// FUNCTION: 0x10A4C4D0
bool cActorManager::Contains(AActor* Actor)
{
    cManagedActorIterator It = Find(Actor);
    return It.m_Node != GManagedActors.m_End;
}

// FUNCTION: 0x10A4C500
void cActorManager::CollectEntries(cIntArray* Out)
{
    for (cManagedActorIterator::cNode* Node = GManagedActors.m_End->m_Next; Node != GManagedActors.m_End;
         Node = Node->m_Next)
    {
        if (Node->m_Entry->m_Manager == this)
            ((cPtrArray<AActor*>*)Out)->Append(&Node->m_Actor);
    }
}

// FUNCTION: 0x10A4C6C0
void cActorManager::Remove(AActor* Actor)
{
    cManagedActorIterator It = Find(Actor);
    if (It.m_Node != GManagedActors.m_End)
    {
        cManagedActor* Entry = It.m_Node->m_Entry;
        if (GTickedEntry == Entry)
        {
            GTickedEntryRemoved = true;
            return;
        }
        delete Entry;
        cManagedActorIterator Next;
        GManagedActors.Erase(&Next, It.m_Node);
    }
}

// FUNCTION: 0x10A4C740
void NotifyActorDestroyed(AActor* Actor)
{
    cManagedActorIterator It = GManagedActors.Find(Actor);
    cManagedActorIterator::cNode* Node = It.m_Node;
    if (Node != GManagedActors.m_End)
    {
        AActor* Destroyed = Actor;
        do
        {
            if (Node->m_Actor != Destroyed)
                return;
            cManagedActor* Entry = Node->m_Entry;
            if (GTickedEntry == Entry)
            {
                GTickedEntryRemoved = true;
                Node = Node->m_Next;
            }
            else
            {
                delete Entry;
                Node = GManagedActors.Erase(&It, Node)->m_Node;
            }
        } while (Node != GManagedActors.m_End);
    }
}

// FUNCTION: 0x10A4C940
cManagedActor* cActorManager::GetEntry(AActor* Actor)
{
    cManagedActorIterator It = GManagedActors.Find(Actor);
    for (cManagedActorIterator::cNode* Node = It.m_Node; Node != GManagedActors.m_End; Node = Node->m_Next)
    {
        if (Node->m_Actor != Actor)
            break;
        cManagedActor* Entry = Node->m_Entry;
        if (Entry->m_Manager == this)
            return Entry;
    }
    return 0;
}

// FUNCTION: 0x10A4CB40
void TickManagedActorSecondPass(AActor* Actor, float DeltaTime)
{
    TickManagedActor(Actor, DeltaTime, true);
}

// FUNCTION: 0x10A4CB60
void TickManagedActorFirstPass(AActor* Actor, float DeltaTime)
{
    TickManagedActor(Actor, DeltaTime, false);
}

// FUNCTION: 0x10AD0900
int cActorManager::Tick(AActor* Actor, void* Data, float DeltaTime)
{
    return 1;
}
