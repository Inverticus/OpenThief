#ifndef GAME_WORLD_CDANGERZONES_H
#define GAME_WORLD_CDANGERZONES_H

#include "Core/Core.h"

// The boxes around the places an AI should not stay in.
class cDangerZones
{
public:
    bool Contains(const FVector* Point, float Margin); // of any box grown by Margin
};

extern cDangerZones* GDangerZones;       // 0x10F3A248

cDangerZones* GetDangerZones();

#endif // GAME_WORLD_CDANGERZONES_H
