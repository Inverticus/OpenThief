#include "Game/AI/MC_MoveToPoint.h"

#include "Game/Core/FArchive.h"

FArchive& operator<<(FArchive& Ar, FVector& Vector);

// FUNCTION: 0x10C2EB70
void MC_MoveToPoint::GetPoint(FVector& Point)
{
    Point = m_Point;
}

// FUNCTION: 0x10C2EB90
void MC_MoveToPoint::Serialize(FArchive& Ar)
{
    MoveCommand::Serialize(Ar);
    Ar << m_Point;
}

// FUNCTION: 0x10C2EBD0
cString MC_MoveToPoint::GetDescription()
{
    return cString("MC_MoveToPoint");
}
