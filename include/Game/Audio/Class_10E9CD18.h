#ifndef GAME_AUDIO_CLASS_10E9CD18_H
#define GAME_AUDIO_CLASS_10E9CD18_H

#include "Game/Audio/Class_10E9CD84.h"

// The channel that never plays: it only keeps the time a sound would take.
class Class_10E9CD18 : public Class_10C64030_Member
{
public:
    virtual void Resume();

    bool m_Playing;                     // 0x48
    bool m_Looping;                     // 0x49
    bool Unknown4A;                     // 0x4A
};

#endif // GAME_AUDIO_CLASS_10E9CD18_H
