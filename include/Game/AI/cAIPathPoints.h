#ifndef GAME_AI_CAIPATHPOINTS_H
#define GAME_AI_CAIPATHPOINTS_H

#include "Core/Core.h"
#include "Game/Core/cIntArray.h"

class AActor;
class AAIPathPoint;
class ULevel;
class PawnWrapper;
class cStateStack;

// The path points of the map.
class cAIPathPoints
{
public:
    cAIPathPoints();
    virtual ~cAIPathPoints();
    virtual void AddPathPoints(ULevel* Level); // takes in the level's path points

    // Puts a new AI on the path that is meant for it.
    bool StartPath(PawnWrapper* Pawn, cStateStack* States);
    // Adds what an AI at the path point may look at.
    void AppendLookPoints(AActor* PathPoint, cPtrArray<AActor>* LookPoints);
    // The pawn that stands where the AddAIPoint of the start point is, or 0.
    AActor* FindPawnToAdd(AAIPathPoint* StartPoint);
    // The path point nearest to Location; Known, if given, is taken to be it.
    AAIPathPoint* FindNearest(AAIPathPoint* Known, const FVector& Location);
    bool HasNearest(AAIPathPoint* Known, const FVector& Location);
    // The point linked after the nearest one, or before it unless Forward; 0 without one.
    AAIPathPoint* FindFollowing(AAIPathPoint* Known, const FVector& Location, unsigned char Forward);

    cPtrArray<AAIPathPoint> m_StartPoints; // 0x04, those an AI may be put on
    cPtrArray<AAIPathPoint> m_PathPoints; // 0x10, all of them
    cIntArray Unknown1C;
    FVector m_LastLocation;             // 0x28, of the last search
    AAIPathPoint* m_LastNearest;        // 0x34, what it found
};

// Sorts the level's actors into its path points and its pawns.
void CollectPathPointsAndPawns(ULevel* Level, cPtrArray<AActor>* PathPoints, cPtrArray<AActor>* Pawns);

#endif // GAME_AI_CAIPATHPOINTS_H
