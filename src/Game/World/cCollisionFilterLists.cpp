#include "Game/World/cCollisionFilterLists.h"

#include "Game/Core/cPropertyKey.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10A48450
cCollisionFilterLists::cCollisionFilterLists()
{
    cPropertyKey Key(PROP_CollisionFilterFlags);
    GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &Key);
}

// FUNCTION: 0x10A484D0
cCollisionFilterLists::~cCollisionFilterLists()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10A48920
void cCollisionFilterLists::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Message != MSG_PropertyChanged)
        return;
    if (!Extra((AActor*)Sender)->IsInstance() || !Sender->IsA(AActor::StaticClass()))
        return;
    AActor* Actor = (AActor*)Sender;
    int* Flags = ((cPropertyChange*)Data)->m_Value;
    if (Flags && !(Actor->ObjectFlags & RF_Destroyed))
    {
        int Set = *Flags;
        if (Set & CollisionFilterFlags_Transparent)
        {
            if (m_Transparent.IndexOf((int*)&Actor) == -1)
                m_Transparent.Add((int*)&Actor);
        }
        else
        {
            int Index = m_Transparent.IndexOf((int*)&Actor);
            if (Index != -1)
                m_Transparent.RemoveAtSwap(Index);
        }
        if (Set & CollisionFilterFlags_Breakable)
        {
            if (m_Breakable.IndexOf((int*)&Actor) == -1)
                m_Breakable.Add((int*)&Actor);
        }
        else
        {
            int Index = m_Breakable.IndexOf((int*)&Actor);
            if (Index != -1)
                m_Breakable.RemoveAtSwap(Index);
        }
    }
    else
    {
        int Index = m_Transparent.IndexOf((int*)&Actor);
        if (Index != -1)
            m_Transparent.RemoveAtSwap(Index);
        Index = m_Breakable.IndexOf((int*)&Actor);
        if (Index != -1)
            m_Breakable.RemoveAtSwap(Index);
    }
}
