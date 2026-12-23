#ifndef GAME_AUDIO_METASOUND_H
#define GAME_AUDIO_METASOUND_H

#include "Core/VTable.h"

#include <string>

// One of the alternative sounds of a sound schema.
class MetaSound
{
public:
    virtual ~MetaSound();
    UNKNOWN_VIRTUALS(1, 6);
    virtual const std::string& GetName();
};

#endif // GAME_AUDIO_METASOUND_H
