#ifndef GAME_CORE_FCONFIGCACHE_H
#define GAME_CORE_FCONFIGCACHE_H

#include "Core/VTable.h"

// Unreal's cache of .ini files, as far as the game code calls it.
class FConfigCache
{
public:
    UNKNOWN_VIRTUALS(0, 12);
    virtual void SetString(const char* Section, const char* Key, const char* Value, const char* Filename) = 0;
};

#endif // GAME_CORE_FCONFIGCACHE_H
