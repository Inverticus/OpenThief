#ifndef GAME_CORE_ANGLES_H
#define GAME_CORE_ANGLES_H

// Brings one of Unreal's angles (0x10000 is a full turn) back to between -0x7FFF and 0x7FFF.
int WrapAngle(int Angle);

// Turns Current towards Target, both in degrees, by at most Rate * DeltaTime.
float TurnAngle(float Current, float Target, float Limit, float Rate, float DeltaTime);

// Unreal's sines, one for every 4 units of an angle.
extern float GSineTable[0x4000];

inline float GetSine(int Angle)
{
    return GSineTable[(Angle >> 2) & 0x3FFF];
}

#endif // GAME_CORE_ANGLES_H
