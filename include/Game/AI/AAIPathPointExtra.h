#ifndef GAME_AI_AAIPATHPOINTEXTRA_H
#define GAME_AI_AAIPATHPOINTEXTRA_H

#include "AICore/AICoreClasses.h"
#include "Game/Core/cIntArray.h"

// What Virtual94 returns: which of the script classes the point is.
enum EPathPointType
{
    PATHPOINT_Any = 0,                  // AAIPathPoint
    PATHPOINT_AddAI = 1,
    PATHPOINT_Patrol = 2,
    PATHPOINT_Formation = 3,
    PATHPOINT_FormationAbsolute = 4,
    PATHPOINT_ChangeDirection = 5,
    PATHPOINT_Wander = 6,
    PATHPOINT_Look = 7,
    PATHPOINT_HeadTurn = 8
};

// AAIPathPoint's members that the script class does not declare: Extra(Point)->GetFirstLinked().
class AAIPathPointExtra : public AAIPathPoint
{
public:
    AAIPathPoint* GetFirstLinked();     // 0 without one
    // The points to look at from a patrol point, or the patrol point of a point to look at.
    cPtrArray<AActor>* GetLookPoints() { return (cPtrArray<AActor>*)pad.FUN_10bbf5d0(); }
};

inline AAIPathPointExtra* Extra(AAIPathPoint* Point)
{
    return (AAIPathPointExtra*)Point;
}

#endif // GAME_AI_AAIPATHPOINTEXTRA_H
