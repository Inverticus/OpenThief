#include "Game/AI/cAITrace.h"

#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cAIManager.h"
#include "Game/AI/cAITraceHit.h"
#include "Game/Core/cIntArray.h"

// FUNCTION: 0x10C19E40
AActor* TraceForActor(AActor* Pawn, const cAITrace* Trace, cAITraceHit* Hit)
{
    GAIGlobals->m_Manager->Virtual7();

    int Flags = 0x10000000;
    if (Trace->m_Flags & 1)
        Flags = 0x10000005;
    if (Trace->m_Flags & 2)
        Flags |= 2;
    if (Trace->m_Flags & 8)
        Flags |= 0x10;
    if (Trace->m_Flags & 0x10)
        Flags |= 0x20;
    if (Trace->m_Flags & 4)
        Flags |= 0x100;
    if (Trace->m_Flags & 0x20)
        Flags |= 0x200;
    if (Trace->m_Flags & 0x40)
        Flags |= 0x400;

    cPtrArray<AActor> Ignored;
    if (Trace->m_Ignored)
        Ignored.Append(Trace->m_Ignored);
    if (Trace->m_AlsoIgnored)
        Ignored.Append(Trace->m_AlsoIgnored);

    AActor* Actor = 0;
    cAITraceHit LocalHit;
    if (!Hit)
        Hit = &LocalHit;
    if (FUN_10a4abf0(&Trace->m_Start, &Trace->m_End, Hit, Flags, &Ignored))
    {
        if (Hit->m_Actor)
            Actor = Hit->m_Actor;
    }
    return Actor;
}
