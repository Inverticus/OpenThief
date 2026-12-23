#ifndef GAME_WORLD_CPORTALVOLUME_H
#define GAME_WORLD_CPORTALVOLUME_H

#include "Core/CoreClasses.h"
#include "Game/Core/cArray.h"
#include "Game/Core/cSmallArray.h"
#include "Game/Core/cSmallPtrArray.h"

// The part of a zone that a camera sees, or a light reaches. What it goes on with behind the zone's portals
// are its children.
class cPortalVolume
{
public:
    enum { ZONE_None = -1 };

    cPortalVolume() : m_Zone(ZONE_None) {}

    bool IntersectsBox(const FVector* Min, const FVector* Max);
    void Release();                     // with its children: they wait in a list for CreatePortalVolume()

    cArray<FVector> m_Portal;           // 0x00, the corners of the portal it comes through, as far as it does
    cSmallPtrArray<cPortalVolume> m_Children; // 0x0C
    cSmallArray<FPlane> m_Planes;       // 0x18, around it; they face outwards
    int m_Zone;                         // 0x24
};

cPortalVolume* CreatePortalVolume();

#endif // GAME_WORLD_CPORTALVOLUME_H
