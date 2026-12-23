#ifndef GAME_AUDIO_CCOLLISIONSOUND_H
#define GAME_AUDIO_CCOLLISIONSOUND_H

#include "Game/Core/Class_10A036A0.h"
#include "Game/Core/cRefPtr.h"

// A sound that a moving object is making.
class cCollisionSound
{
public:
    ~cCollisionSound();
    cCollisionSound& operator=(const cCollisionSound& Other);

    cRefPtr<cRefCounted> Unknown00;     // 0x00
    cRefPtr<cRefCounted> Unknown04;     // 0x04
    int Unknown08;                      // 0x08
    int Unknown0C;                      // 0x0C
    int Unknown10;                      // 0x10
    Class_10A036A0 m_Source;            // 0x14
};

#endif // GAME_AUDIO_CCOLLISIONSOUND_H
