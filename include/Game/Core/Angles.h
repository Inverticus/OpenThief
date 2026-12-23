#ifndef GAME_CORE_ANGLES_H
#define GAME_CORE_ANGLES_H

// Brings one of Unreal's angles (0x10000 is a full turn) back to between -0x7FFF and 0x7FFF.
int WrapAngle(int Angle);

// Turns Current towards Target, both in degrees, by at most Rate * DeltaTime.
float TurnAngle(float Current, float Target, float Limit, float Rate, float DeltaTime);

#endif // GAME_CORE_ANGLES_H
