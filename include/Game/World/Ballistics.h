#ifndef GAME_WORLD_BALLISTICS_H
#define GAME_WORLD_BALLISTICS_H

#include "Engine/EngineClasses.h"

// How far something flies over level ground. Angle is in radians.
float CalcLaunchRange(float Gravity, float Speed, float Angle);

// The gravity in a zone: always 0 in this build.
FVector GetZoneGravity(AZoneInfo* Zone);

#endif // GAME_WORLD_BALLISTICS_H
