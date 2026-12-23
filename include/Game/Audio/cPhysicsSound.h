#ifndef GAME_AUDIO_CPHYSICSSOUND_H
#define GAME_AUDIO_CPHYSICSSOUND_H

#include "Game/Core/Class_10A036A0.h"
#include "Game/Core/cString.h"

class cPhysicsSoundManager;

// What the rest of the game and the console use the physics sounds through.
class cPhysicsSound
{
public:
    void SetEnabled(bool Enabled);
    void SetDebug(bool Enabled, bool Advanced);
    bool SetFlag(cString* Kind, float Value); // "bounce", "roll", "crash" or "slide", on if not 0
    Class_10A036A0 FUN_10c58e50(int A, int B, int C, int D, int E);

    cPhysicsSoundManager* m_Manager;    // 0x00
};

#endif // GAME_AUDIO_CPHYSICSSOUND_H
