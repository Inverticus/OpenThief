#include "Game/Physics/Class_10AC3170.h"

// FUNCTION: 0x10AC1100
Class_10AC3170& Class_10AC3170::FUN_10ac1100(const FVector& Position, const FVector& Velocity,
                                             const FVector& Acceleration)
{
    m_First.m_Position = Position;
    m_First.m_Velocity = Velocity;
    m_First.m_Acceleration = Acceleration;
    m_Second = m_First;
    m_Third = m_First;
    m_Fourth = m_First;
    return *this;
}

// FUNCTION: 0x10AC3170
Class_10AC3170::Class_10AC3170(float Unknown)
{
    UnknownF0 = Unknown;
}
