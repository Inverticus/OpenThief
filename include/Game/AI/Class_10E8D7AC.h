#ifndef GAME_AI_CLASS_10E8D7AC_H
#define GAME_AI_CLASS_10E8D7AC_H

#include "Game/Core/FArchive.h"

// A place with a few values that are saved with it; the AI keeps arrays of them.
class Class_10E8D7AC
{
public:
    Class_10E8D7AC();

    virtual void Serialize(FArchive& Ar);

    FVector Unknown04;                  // 0x04
    UBOOL Unknown10;
    float Unknown14;
    bool Unknown18;
    float Unknown1C;
    UBOOL Unknown20;
};

#endif // GAME_AI_CLASS_10E8D7AC_H
