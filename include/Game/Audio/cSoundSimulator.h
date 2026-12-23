#ifndef GAME_AUDIO_CSOUNDSIMULATOR_H
#define GAME_AUDIO_CSOUNDSIMULATOR_H

#include <list>

#include "Core/VTable.h"
#include "Game/Audio/cSoundListener.h"
#include "Game/Audio/cSoundRequest.h"
#include "Game/Core/cObjectArray.h"
#include "Game/Core/cRefPtr.h"
#include "Game/Core/cStlAllocator.h"
#include "Game/Core/cString.h"

class FVector;
class cSoundHandle;
class cSoundVoice;

// Where the simulator hears the world from.
class cSoundEar : public cRefCounted
{
public:
    virtual FVector* GetPosition();
};

// A sound that a source of the world is playing.
class cSourceSound
{
public:
    Class_10A036A0 m_Source;            // 0x00
    cRefPtr<cRefCounted> Unknown10;     // 0x10
    cRefPtr<cSoundHandle> m_Sound;      // 0x14
};

// A sound and the id of the source that it plays for.
class cSoundEntry
{
public:
    cSoundEntry(); // with no source

    int m_SourceId;                     // 0x00
    cRefPtr<cSoundHandle> m_Sound;      // 0x04
};

// A sound that waits to be played.
class cPendingSound
{
public:
    ~cPendingSound();

    cSoundRequest m_Request;            // 0x00
    cRefPtr<cSoundHandle> m_Sound;      // 0x4C
};

// The first of the simulator's two bases: what the rest of the game calls it through.
class cSoundSimulatorInterface
{
public:
    virtual void SetEar(cRefPtr<cSoundEar> Ear) = 0; // hears from Ear from now on
};

// Plays the sounds of the world and keeps track of who plays what.
class cSoundSimulator : public cSoundSimulatorInterface, public cSoundListener
{
public:
    typedef std::list<cSourceSound, cStlAllocator<cSourceSound> > cSourceSoundList;
    typedef std::list<cRefPtr<cSoundVoice> > cVoiceList;

    cSoundSimulator();
    static cSoundSimulator* Instance(); // creates it on first use

    virtual void SetEar(cRefPtr<cSoundEar> Ear);
    UNKNOWN_VIRTUALS(1, 1);
    // Plays a schema from a source, or in the listener's head.
    virtual cRefPtr<cSoundHandle> Play(cRefPtr<cRefCounted> Source, const Class_10A036A0& Schema, int A, int B);
    virtual cRefPtr<cSoundHandle> Play2D(const Class_10A036A0& Schema, int A, int B);
    UNKNOWN_VIRTUALS(4, 2);
    virtual void UnregisterFromSounds();
    virtual void StopSounds(const Class_10A036A0& Source);
    virtual void DisableSounds(bool All);
    virtual void EnableSounds();
    UNKNOWN_VIRTUALS(10, 2);
    virtual void FUN_10c547f0(int Value);
    virtual void FUN_10c547e0();

    virtual void ForgetSound(cSoundHandle* Sound);

    cRefPtr<cSoundEar> GetEar();
    cRefPtr<cSoundHandle> GetFirstSound(); // then GetNextSound, until it gives none
    cRefPtr<cSoundHandle> GetNextSound();
    void CancelPending(cSoundVoice* Voice);

    cSourceSoundList m_SourceSounds;                // 0x08
    cRefPtr<cSoundEar> m_Ear;                       // 0x28
    int Unknown2C;
    cVoiceList m_Voices;                            // 0x30
    bool m_Updating;                                // 0x3C
    cObjectArray<cPendingSound> m_Pending;          // 0x40
    cObjectArray<cSoundEntry> m_Entries;            // 0x4C
    cSourceSoundList::iterator m_Current;           // 0x58
};

cSoundSimulator* GetSoundSimulator();
cRefPtr<cSoundHandle> PlayNamedSound(const cString& Name);

// Orders two sounds by how long they have played, the longest first.
int CompareByTime(cSoundHandle** A, cSoundHandle** B);

#endif // GAME_AUDIO_CSOUNDSIMULATOR_H
