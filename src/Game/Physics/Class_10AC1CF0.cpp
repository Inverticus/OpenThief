#include "Game/Physics/Class_10AC1CF0.h"

// FUNCTION: 0x10AC1C40
void Class_10AC1CF0::Integrate(float DeltaTime)
{
    m_Acceleration = m_Force * m_InverseMass;
    m_Velocity = m_Acceleration * DeltaTime;
    m_Position += m_Velocity * DeltaTime;
}

// FUNCTION: 0x10AC1CF0
Class_10AC1CF0::Class_10AC1CF0(FVector Position, FVector Velocity, FVector Force, float Mass, bool IsFixed)
{
    m_InverseMass = 1.0f / Mass;
    m_Mass = Mass;
    m_Position = Position;
    m_Velocity = Velocity;
    m_Acceleration = FVector(0.0f, 0.0f, 0.0f);
    m_Force = Force;
    m_IsFixed = IsFixed;
}
