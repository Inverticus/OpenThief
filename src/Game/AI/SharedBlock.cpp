#include "Game/AI/SharedBlock.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10C25580
void AcquireSharedBlock(void* Value)
{
    if (!DAT_10ff7098)
    {
        EnterMemoryScope();
        DAT_10ff7098 = GAME_NEW Class_10C25580(Value);
        LeaveMemoryScope();
    }
    DAT_10ff7098->m_RefCount++;
}

// FUNCTION: 0x10C25610
void ReleaseSharedBlock()
{
    DAT_10ff7098->m_RefCount--;
    if (DAT_10ff7098->m_RefCount == 0)
    {
        delete DAT_10ff7098;
        DAT_10ff7098 = 0;
    }
}
