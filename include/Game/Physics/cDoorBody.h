#ifndef GAME_PHYSICS_CDOORBODY_H
#define GAME_PHYSICS_CDOORBODY_H

#include "Game/Physics/cCharacterBody.h"

// The physics of a door: the counterpart of a pawn's cCharacterBody.
class cDoorBody
{
public:
    enum EDoorState { DOOR_Open = 0, DOOR_Opening = 1, DOOR_Closing = 2, DOOR_Closed = 3 };
    enum { KIND_Door = 3 };

    UNKNOWN_VIRTUALS(0, 1);

    void Close();                       // starts it closing

    int m_Kind;                         // 0x04, KIND_Door
    char Unknown08[4];
    int m_State;                        // 0x0C, an EDoorState
};

cDoorBody* FindDoorBody(AActor* Actor); // 0 when the actor is not a door

// Only for actors that are doors.
inline cDoorBody* GetDoorBody(AActor* Door)
{
    return (cDoorBody*)GetPhysicsObject(Door)->GetCharacterBody();
}

#endif // GAME_PHYSICS_CDOORBODY_H
