#ifndef GAME_PHYSICS_CLASS_10AC1CF0_H
#define GAME_PHYSICS_CLASS_10AC1CF0_H

#include "Core/Core.h"

// A point with a mass that a force moves.
class Class_10AC1CF0
{
public:
    Class_10AC1CF0(FVector Position = FVector(0.0f, 0.0f, 0.0f), FVector Velocity = FVector(0.0f, 0.0f, 0.0f),
                   FVector Force = FVector(0.0f, 0.0f, 0.0f), float Mass = 1.0f, bool IsFixed = false);
    void Integrate(float DeltaTime);

    float m_Mass;                       // 0x00
    float m_InverseMass;                // 0x04
    FVector m_Position;                 // 0x08
    FVector m_Velocity;                 // 0x14
    FVector m_Acceleration;             // 0x20
    FVector m_Force;                    // 0x2C
    bool m_IsFixed;                     // 0x38
};

#endif // GAME_PHYSICS_CLASS_10AC1CF0_H
