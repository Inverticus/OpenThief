#include "Game/AI/cRecentBarks.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10C013C0
void cRecentBarks::AddUser()
{
    if (!GRecentBarks)
    {
        EnterMemoryScope();
        GRecentBarks = GAME_NEW cRecentBarks;
        LeaveMemoryScope();
    }
    GRecentBarks->m_Users++;
}

// FUNCTION: 0x10C01F80
void DeleteRecentBarks(cPtrArray<cRecentBark>* Barks)
{
    for (int i = 0; i < Barks->m_Count; i++)
        delete (*Barks)[i];
    Barks->m_Count = 0;
}

// FUNCTION: 0x10C020A0
cRecentBarks::~cRecentBarks()
{
    DeleteRecentBarks(&m_Barks);
}
