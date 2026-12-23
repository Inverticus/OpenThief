#ifndef GAME_WORLD_BALLISTICS_H
#define GAME_WORLD_BALLISTICS_H

#include "Engine/EngineClasses.h"

// How far something flies over level ground. Angle is in radians.
float CalcLaunchRange(float Gravity, float Speed, float Angle);

// How fast something must start at Angle to hit what is Distance away and Height above; -1 if no speed does.
float CalcLaunchSpeed(float Distance, float Height, float Gravity, float Angle);

// The damage of a fall that ended at Speed: none below MinSpeed, MaxDamage above MaxSpeed, and at least 1
// between them. The modifier (AGarrett::FallDamageModifier) has no effect.
int GetFallDamage(float Speed, float MinSpeed, float MaxSpeed, float Modifier, int MaxDamage);

// The gravity in a zone: always 0 in this build.
FVector GetZoneGravity(AZoneInfo* Zone);

#endif // GAME_WORLD_BALLISTICS_H
