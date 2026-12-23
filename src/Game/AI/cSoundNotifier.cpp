#include "Game/AI/cSoundNotifier.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10C1A570
cSoundNotifier::~cSoundNotifier()
{
}

// FUNCTION: 0x10C1A580
void AcquireSoundNotifier()
{
    if (!GSoundNotifier)
    {
        EnterMemoryScope();
        GSoundNotifier = GAME_NEW cSoundNotifier;
        LeaveMemoryScope();
        DAT_10ff7118 = GSoundNotifier;
    }
    GSoundNotifier->m_RefCount++;
}

// FUNCTION: 0x10C1A640
void ReleaseSoundNotifier()
{
    GSoundNotifier->m_RefCount--;
    if (GSoundNotifier->m_RefCount == 0)
    {
        delete GSoundNotifier;
        GSoundNotifier = 0;
        DAT_10ff7118 = 0;
    }
}
