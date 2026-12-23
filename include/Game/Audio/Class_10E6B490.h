#ifndef GAME_AUDIO_CLASS_10E6B490_H
#define GAME_AUDIO_CLASS_10E6B490_H

#include "Game/Core/cRefPtr.h"

class AActor;

// The source of a sound that comes from an actor.
class Class_10E6B490 : public cRefCounted
{
public:
    Class_10E6B490(AActor* Actor, bool Unknown);

    int Unknown04;                      // 0x04
    AActor* m_Actor;                    // 0x08
    char Unknown0C[0x30];
    bool Unknown3C;                     // 0x3C
};

#endif // GAME_AUDIO_CLASS_10E6B490_H
