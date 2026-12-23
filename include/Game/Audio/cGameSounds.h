#ifndef GAME_AUDIO_CGAMESOUNDS_H
#define GAME_AUDIO_CGAMESOUNDS_H

#include "Game/Core/cRefPtr.h"

class cSoundHandle;

// Plays the sounds that the code itself asks for, by number.
class cGameSounds
{
public:
    enum ESound
    {
        SOUND_CantDrop = 0,             // 1 is the same sound
        SOUND_LockLocked = 2,
        SOUND_LockUnlocked = 3,
        SOUND_LockPickFail = 4,
        SOUND_LockPickHotspot = 5,
        SOUND_LockPickSuccess = 6,
        SOUND_LockPickLoop = 7,
        SOUND_Backstab = 8,
        SOUND_HealingPotion = 9,
        SOUND_DamageLow = 10,           // Garrett's
        SOUND_DamageHigh = 11,
        SOUND_Throw = 20
    };

    cGameSounds();
    virtual ~cGameSounds();

    cRefPtr<cSoundHandle> Play(int Sound, int Unused);
};

#endif // GAME_AUDIO_CGAMESOUNDS_H
