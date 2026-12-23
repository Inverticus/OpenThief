#ifndef GAME_CORE_CRANDOMSTREAMS_H
#define GAME_CORE_CRANDOMSTREAMS_H

#include "Game/Core/cString.h"

// Random numbers from streams that are chosen by name, so that each can be seeded on its own.
class cRandomStreams
{
public:
    void Seed(const cString& Stream, int Seed);
    int GetNumber(const cString& Stream, int Minimum, int Maximum);
};

cRandomStreams* GetRandomStreams();

#endif // GAME_CORE_CRANDOMSTREAMS_H
