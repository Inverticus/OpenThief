#ifndef GAME_AI_CAIDOORS_H
#define GAME_AI_CAIDOORS_H

#include "Game/Core/cArray.h"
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
    cNavDoor() {}
    ~cNavDoor();

    cNavPoly* m_Poly;                   // 0x00
    AActor* m_Door;                     // 0x04
    cArray<AActor*> m_Queue;            // 0x08, the pawns that want to pass; the first one has its turn
    cArray<float> m_QueueTimes;         // 0x14, when each of them came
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
    cAIDoors();
    ~cAIDoors();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

    AActor* FindNearestDoor(cNavPoly* Poly, cPtrArray<AActor>* Doors);
    AActor* FindDoor(cNavPoly* Poly);   // 0 when no door stands on it
    bool IsShut(AActor* Actor);         // a door that is closed or closing
    bool IsDoorOpen(AActor* Actor);     // wide open; true for what is no door
    void CollectDoors(ULevel* Level, cPtrArray<AActor>* Doors);
    void CollectDoorPolys(cPtrArray<cNavPoly>* Polys);
    bool NeedsKey(AActor* Door, cIntArray& Keys);
    bool CanOpenDoor(AActor* Door, cMoveParams* Params); // by its door style and keys
    bool CanOpen(cNavPoly* Poly, cMoveParams* Params); // the door on the polygon
    void CloseBehind(AActor* Actor);
    void AddDoors(cPtrArray<AActor>* Doors, cPtrArray<cNavPoly>* Polys); // to m_Doors, for each polygon

    // The AIs pass a door one after the other.
    void JoinQueue(AActor* Door, AActor* Pawn); // to its front, if the pawn is nearer than the first one
    void LeaveQueue(cNavDoor* Door, int Index);
    void LeaveQueue(cNavDoor* Door, AActor* Pawn);
    void LeaveQueues(AActor* Pawn);     // at every door

    cObjectArray<cNavDoor> m_Doors;     // 0x04
    cObjectArray<cOpenedDoor> m_Opened; // 0x10
    cPtrArray<cNavDoor> m_BusyDoors;    // 0x1C, those with a queue
    float m_UpdateTime;                 // 0x28, when the queues were last looked after
};

#endif // GAME_AI_CAIDOORS_H
