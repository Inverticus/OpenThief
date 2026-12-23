#ifndef GAME_AI_CAITRACEHIT_H
#define GAME_AI_CAITRACEHIT_H

#include "Core/Core.h"

class AActor;
class cIntArray;

// What a trace of an AI met.
struct cAITraceHit
{
    // Two of these lie in the hit; only what an empty one holds is known.
    struct cSurface
    {
        cSurface() : m_Target(0), Unknown20(-1), Unknown24(-1) {}

        char Unknown00[0x1C];
        void* m_Target;                 // 0x1C
        int Unknown20;
        int Unknown24;
    };

    cAITraceHit() : Unknown00(0), m_Actor(0) {}

    int Unknown00;                      // 0x00
    char Unknown04[8];
    cSurface Unknown0C;                 // 0x0C
    int Unknown34;
    AActor* m_Actor;                    // 0x38, what was hit
    char Unknown3C[8];
    cSurface Unknown44;                 // 0x44
    int Unknown6C;
};

// Traces from Start to End past the actors in Ignored.
bool FUN_10a4abf0(const FVector* Start, const FVector* End, cAITraceHit* Hit, int Flags, cIntArray* Ignored);

#endif // GAME_AI_CAITRACEHIT_H
