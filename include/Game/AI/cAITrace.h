#ifndef GAME_AI_CAITRACE_H
#define GAME_AI_CAITRACE_H

#include "Core/Core.h"

class AActor;

// A line that an AI checks for obstacles.
struct cAITrace
{
    cAITrace(const FVector& Start, const FVector& End, int Flags, AActor* Ignored, AActor* AlsoIgnored)
        : m_Start(Start), m_End(End), m_Flags(Flags), m_Ignored(Ignored), m_AlsoIgnored(AlsoIgnored), Unknown24(0)
    {
    }

    FVector m_Start;                    // 0x00
    FVector m_End;                      // 0x0C
    int m_Flags;                        // 0x18, what is in the way
    AActor* m_Ignored;                  // 0x1C
    AActor* m_AlsoIgnored;              // 0x20
    int Unknown24;
};

// The first actor in the way, or 0.
AActor* TraceForActor(AActor* Pawn, const cAITrace* Trace, struct cAITraceHit* Hit);

#endif // GAME_AI_CAITRACE_H
