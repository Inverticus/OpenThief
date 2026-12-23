#ifndef GAME_AUDIO_CSOUNDPATHS_H
#define GAME_AUDIO_CSOUNDPATHS_H

#include "Core/Core.h"
#include "Game/Core/cArray.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cObjectArray.h"
#include "Game/Rendering/Class_10953EC0.h"

// A corner of the way a sound takes.
struct cSoundPathNode
{
    int Unknown00;
    int Unknown04;
    FVector m_Position;                 // 0x08
};

// One way from the source of a sound to a listener.
struct cSoundPath
{
    cObjectArray<cSoundPathNode> m_Nodes; // 0x00
    float Unknown0C;                    // 0x0C
    float m_Volume;                     // 0x10
    float m_Gain;                       // 0x14
};

// The ways a sound takes from its source to each listener. Class_10C60C60 is its handle.
class cSoundPaths
{
public:
    cSoundPaths(const FVector& Source, const FVector& Listener);
    ~cSoundPaths();

    void Clear();                       // forgets the ways and the lines that show them
    void FUN_10c5fb90();
    void FUN_10c60a90();

    cObjectArray<cObjectArray<cSoundPath> > m_Paths; // 0x00, of each listener
    cPtrArray<Class_10953EC0> m_DebugLines; // 0x0C
    FVector m_Source;                   // 0x18
    cArray<FVector> m_Listeners;        // 0x24
    char Unknown30[8];
    bool Unknown38;                     // 0x38
};

#endif // GAME_AUDIO_CSOUNDPATHS_H
