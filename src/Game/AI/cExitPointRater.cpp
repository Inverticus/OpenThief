#include "Game/AI/cSearchMap.h"
#include "Game/AI/SumSegments.h"
#include "Game/AI/cExitPointRater.h"
#include "Game/World/cDangerZones.h"

// FUNCTION: 0x10BCC290
float cExitPointRater::GetMinDistance()
{
    return 192.0f;
}

// FUNCTION: 0x10BCC2A0
float cExitPointRater::GetMaxDistance()
{
    return 800.0f;
}

// FUNCTION: 0x10BCC2B0
float cExitPointRater::Rate(const FVector* Point, int Unused)
{
    if (GetDangerZones()->Contains(Point, 80.0f) == true)
        return 0.0f;

    cGridCell Cell = m_Map->GetCell(*Point);
    if (Cell.FUN_10c25fb0() < 100)
        return 0.01f;

    return Distance(m_Start, *Point);
}
