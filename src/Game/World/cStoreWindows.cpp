#include "Game/World/cStoreWindows.h"

#include "Game/Core/cPropertyKey.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10AC98E0
cStoreWindows::cStoreWindows()
{
    cPropertyKey Number(PROP_StoreWindowNumber);
    GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &Number);
}

// FUNCTION: 0x10AC9950
cStoreWindows::~cStoreWindows()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10AC99D0
AActor* cStoreWindows::GetNext(int Number)
{
    if (Number + 1 < m_Actors.m_Count)
        return m_Actors[Number + 1];
    return 0;
}

// FUNCTION: 0x10AC99F0
void cStoreWindows::Remove(AActor* Actor)
{
    for (int i = 0; i < m_Actors.m_Count; i++)
    {
        if (m_Actors[i] == Actor)
            m_Actors[i] = 0;
    }
}

// FUNCTION: 0x10AC9A20 ??_GcStoreWindows@@UAEPAXI@Z

// A negative number takes the actor off display.
// FUNCTION: 0x10AC9A40
void cStoreWindows::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    cPropertyChange* Change = (cPropertyChange*)Data;
    if (Change->m_Value && *Change->m_Value >= 0)
    {
        int Number = *Change->m_Value;
        cPtrArray<AActor>* Actors = &m_Actors;
        while (m_Actors.m_Count < Number + 1)
            Actors->Append(0);
        m_Actors[Number] = (AActor*)Sender;
        return;
    }
    if (Change->m_OldValue && *Change->m_OldValue >= 0)
        m_Actors[*Change->m_OldValue] = 0;
}
