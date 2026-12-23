#ifndef GAME_AUDIO_CSOUNDHANDLE_H
#define GAME_AUDIO_CSOUNDHANDLE_H

#include "Core/VTable.h"
#include "Game/Core/cRefPtr.h"

class cSoundHandle;
class cSoundListener;

// A sound being played.
class cSoundVoice : public cRefCounted
{
public:
    UNKNOWN_VIRTUALS(3, 7);
    virtual void Stop();
    virtual void AddListener(cSoundListener* Listener);
    virtual void RemoveListener(cSoundListener* Listener);
    UNKNOWN_VIRTUALS(13, 2);
    virtual int GetFramesPlayed(int Frame);

    void SetHandle(cSoundHandle* Handle);

    char Unknown04[4];
    cRefPtr<cSoundHandle> m_Handle; // 0x08
};

// What the rest of the game holds to control a sound.
class cSoundHandle : public cRefCounted
{
public:
    cSoundHandle();
    virtual ~cSoundHandle();
    virtual void Release();

    void SetVoice(cRefPtr<cSoundVoice> Voice);

    char Unknown04[4];
    cRefPtr<cSoundVoice> m_Voice; // 0x08
};

#endif // GAME_AUDIO_CSOUNDHANDLE_H
