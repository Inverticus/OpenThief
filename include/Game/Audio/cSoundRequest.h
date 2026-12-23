#ifndef GAME_AUDIO_CSOUNDREQUEST_H
#define GAME_AUDIO_CSOUNDREQUEST_H

#include <vector>

#include "Game/Audio/cSoundListener.h"
#include "Game/Core/Class_10A036A0.h"
#include "Game/Core/cRefPtr.h"
#include "Game/Core/cString.h"

// What a sound is to be played with.
class cSoundRequest
{
public:
    cSoundRequest();
    ~cSoundRequest();
    cSoundRequest& operator=(const cSoundRequest& Other);

    cRefPtr<cRefCounted> Unknown00;     // 0x00
    Class_10A036A0 m_Source;            // 0x04
    cSoundListener* m_Listener;         // 0x14
    int Unknown18;
    int Unknown1C;
    bool Unknown20;
    int Unknown24;
    std::vector<int> Unknown28;         // 0x28
    int Unknown38;
    cString Unknown3C;                  // 0x3C
    float Unknown40;
    int Unknown44;                      // 0x44
    bool Unknown48;                     // 0x48
};

#endif // GAME_AUDIO_CSOUNDREQUEST_H
