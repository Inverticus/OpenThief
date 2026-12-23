#ifndef GAME_AUDIO_CPHYSICSSOUNDMANAGER_H
#define GAME_AUDIO_CPHYSICSSOUNDMANAGER_H

#include "Core/VTable.h"
#include "Game/Audio/cPhysicsSoundSettings.h"
#include "Game/Audio/cSoundListener.h"
#include "Game/Core/Class_10A036A0.h"
#include "Game/Core/cHashTable.h"
#include "Game/Core/cRefPtr.h"
#include "Game/Physics/Class_10DA1FC0.h"

// When an object last made each of the four kinds of sound.
struct cCollisionTimes
{
    cCollisionTimes()
    {
        for (int i = 0; i < 4; i++)
            m_Last[i] = -1.0f;
    }

    float m_Last[4];
};

// A movement of a physics object that can be heard.
class Class_10C56EF0_Object : public cRefCounted
{
public:
    virtual int Unknown3();             // 8 while rolling, 2 while sliding
    UNKNOWN_VIRTUALS(4, 12);
    virtual float Unknown16();          // how hard it is
};

// Turns the movements and collisions of physics objects into sounds.
class cPhysicsSoundManager : public Class_10DA1FC0_Listener, public cSoundListener
{
public:
    virtual void ForgetSound(cSoundHandle* Sound);

    bool IsBelowCutOff(cRefPtr<Class_10C56EF0_Object> Movement);
    Class_10A036A0 FUN_10c58460(int A, int B, int C, int D, int E, void* F, void* G);

    bool Unknown08;                             // 0x08
    bool m_Debug;                               // 0x09
    bool m_AdvancedDebug;                       // 0x0A
    int Unknown0C;                              // 0x0C
    char Unknown10[0x0C];
    bool m_BounceSounds;                        // 0x1C
    bool m_RollSounds;                          // 0x1D
    bool m_CrashSounds;                         // 0x1E
    bool m_SlideSounds;                         // 0x1F
    cHashTable<int, cCollisionTimes> m_Times;   // 0x20
    cPhysicsSoundSettings m_Settings;           // 0x3C
    cHashTable<int, int> m_Playing;             // 0xDC, by the address of the handle
};

#endif // GAME_AUDIO_CPHYSICSSOUNDMANAGER_H
