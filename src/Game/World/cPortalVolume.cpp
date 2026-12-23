#include "Game/World/cPortalVolume.h"

// FUNCTION: 0x1091F420
template void cSmallArray<FPlane>::SetCount(int Count);

// FUNCTION: 0x1091F4C0
bool cPortalVolume::IntersectsBox(const FVector* Min, const FVector* Max)
{
    for (int i = 0; i < m_Planes.m_Count; i++)
    {
        // the box's corner that is the farthest inside
        const FPlane& Plane = m_Planes.m_Items[i];
        float X = Plane.X > 0.0f ? Min->X : Max->X;
        float Y = Plane.Y > 0.0f ? Min->Y : Max->Y;
        float Z = Plane.Z > 0.0f ? Min->Z : Max->Z;
        if (Z * Plane.Z + X * Plane.X + Y * Plane.Y + Plane.W > 0.0f)
            return false;
    }
    return true;
}
