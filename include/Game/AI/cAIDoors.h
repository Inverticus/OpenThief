#ifndef GAME_AI_CAIDOORS_H
#define GAME_AI_CAIDOORS_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cMessageRouter.h"
#include "Game/Core/cObjectArray.h"

class AActor;
class ULevel;
class cNavPoly;
class cMoveParams;

// A polygon of the navigation mesh that a door stands on.
struct cNavDoor
{
    ~cNavDoor();

    cNavPoly* m_Poly;                   // 0x00
    AActor* m_Door;                     // 0x04
    cIntArray Unknown08;                // 0x08
    cIntArray Unknown14;                // 0x14
};

// A door that an AI opened and has to close again.
struct cOpenedDoor
{
    cOpenedDoor() : m_Door(0), m_CloseTime(0.0f), m_WasLocked(0), m_Opener(0) {}

    AActor* m_Door;                     // 0x00
    float m_CloseTime;                  // 0x04, three and a half seconds after it was opened
    unsigned char m_WasLocked;          // 0x08
    AActor* m_Opener;                   // 0x0C
};

// The doors on the AIs' navigation mesh: who may pass them, and closing them behind.
class cAIDoors : public cMessageListener
{
public:
    ~cAIDoors();

    AActor* FindNearestDoor(cNavPoly* Poly, cPtrArray<AActor>* Doors);
    AActor* FindDoor(cNavPoly* Poly);   // 0 when no door stands on it
    bool IsShut(AActor* Actor);         // a door that is closed or closing
    void CollectDoors(ULevel* Level, cPtrArray<AActor>* Doors);
    void CollectDoorPolys(cPtrArray<cNavPoly>* Polys);
    bool NeedsKey(AActor* Door, cIntArray& Keys);
    bool CanOpenDoor(AActor* Door, cMoveParams* Params); // by its door style and keys
    bool CanOpen(cNavPoly* Poly, cMoveParams* Params); // the door on the polygon
    void CloseBehind(AActor* Actor);

    cObjectArray<cNavDoor> m_Doors;     // 0x04
    cObjectArray<cOpenedDoor> m_Opened; // 0x10
    cIntArray Unknown1C;                // 0x1C
    int Unknown28;                      // 0x28
};

#endif // GAME_AI_CAIDOORS_H
