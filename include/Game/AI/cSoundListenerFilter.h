#ifndef GAME_AI_CSOUNDLISTENERFILTER_H
#define GAME_AI_CSOUNDLISTENERFILTER_H

#include "Game/AI/cPawnFilter.h"
#include "Game/Core/cString.h"

// The pawns that may hear a sound: those whose AI runs, if the sound has a name.
class cSoundListenerFilter : public cPawnFilter
{
public:
    cSoundListenerFilter(const char* Sound) : m_Sound(Sound) {}

    virtual bool Matches(APawn* Pawn);

    cString m_Sound;                    // 0x04
};

#endif // GAME_AI_CSOUNDLISTENERFILTER_H
