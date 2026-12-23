#include "Game/Core/cGlobalDataManager.h"

extern cGlobalDataManager* GStats;

// FUNCTION: 0x10A18230
cGlobalDataManager* GetStats()
{
    if (!GStats)
    {
        EnterMemoryScope();
        GStats = GAME_NEW cGlobalDataManager;
        LeaveMemoryScope();
    }
    return GStats;
}

// FUNCTION: 0x10A18E20
void DeleteStats()
{
    if (GStats)
    {
        delete GStats;
        GStats = 0;
    }
}
