#ifndef GAME_WORLD_CLASS_10A04080_H
#define GAME_WORLD_CLASS_10A04080_H

#include "Game/Core/cIntArray.h"

class AActor;

// A light as scripts change it.
class Class_10A03530
{
public:
    void FadeOut(float Seconds);        // 0 seconds: at once
};

// The lights that scripts change, by the actor they belong to.
class Class_10A04080
{
public:
    // The lights of Actor; with WithAttached, those linked to it when it has none.
    void FindLights(AActor* Actor, cIntArray* Found, bool WithAttached);

    int m_RefCount;                     // 0x00
    cIntArray m_Lights;                 // 0x04
};

Class_10A04080* FUN_10a030c0(); // the only one, 0 before the game makes it

#endif // GAME_WORLD_CLASS_10A04080_H
