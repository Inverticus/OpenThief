#ifndef GAME_PHYSICS_CLASS_10AC3170_H
#define GAME_PHYSICS_CLASS_10AC3170_H

#include "Game/Physics/Class_10AC1CF0.h"

// Four points with a mass that move together.
class Class_10AC3170
{
public:
    Class_10AC3170(float Unknown);
    // Puts all four points into one state.
    Class_10AC3170& FUN_10ac1100(const FVector& Position, const FVector& Velocity, const FVector& Acceleration);

    Class_10AC1CF0 m_First;             // 0x00
    Class_10AC1CF0 m_Second;            // 0x3C
    Class_10AC1CF0 m_Third;             // 0x78
    Class_10AC1CF0 m_Fourth;            // 0xB4
    float UnknownF0;                    // 0xF0
};

#endif // GAME_PHYSICS_CLASS_10AC3170_H
