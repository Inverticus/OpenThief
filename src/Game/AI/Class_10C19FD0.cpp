#include "Game/AI/Class_10C19FD0.h"

#include <new>

// FUNCTION: 0x10C19FD0
Class_10C19FD0::~Class_10C19FD0()
{
    m_Items.DeleteItems();
}

// FUNCTION: 0x10C1A030
void AddRefItems()
{
    if (!DAT_10ff7088)
    {
        EnterMemoryScope();
        DAT_10ff7088 = GAME_NEW Class_10C19FD0;
        LeaveMemoryScope();
    }
    DAT_10ff7088->m_RefCount++;
}

// FUNCTION: 0x10C1A090
void ReleaseItems()
{
    DAT_10ff7088->m_RefCount--;
    if (DAT_10ff7088->m_RefCount == 0)
    {
        delete DAT_10ff7088;
        DAT_10ff7088 = 0;
    }
}
