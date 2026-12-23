#ifndef GAME_PHYSICS_CDOORBODY_H
#define GAME_PHYSICS_CDOORBODY_H

#include "Game/Physics/Class_10E89384.h"
#include "Game/Physics/cCharacterBody.h"

class cPhysicsJoint;
struct Class_10CADAF0_Param;

// PROP_DoorController of an actor: how its door moves.
struct cDoorControllerData
{
    float m_Time;                       // 0x00, seconds from shut to open
    float m_Force;                      // 0x04, of the motor
    char Unknown08[8];
};

// PROP_DoorSaveData: what a saved game keeps of a door.
struct cDoorSaveData
{
    unsigned char m_State;              // 0x00, a cDoorBody::EDoorState
    float m_Speed;                      // 0x04, of its motor
    float m_Force;                      // 0x08
};

// The physics of a door: the counterpart of a pawn's cCharacterBody.
class cDoorBody : public Class_10E89384
{
public:
    enum EDoorState { DOOR_Open = 0, DOOR_Opening = 1, DOOR_Closing = 2, DOOR_Closed = 3 };
    enum { KIND_Door = 3 };

    virtual ~cDoorBody();
    virtual bool Virtual4(int Unknown1, int Unknown2, int Unknown3, int Unknown4, int Unknown5);
    virtual float Virtual5();
    virtual float Virtual6();
    virtual void Update(int Unknown);
    virtual void SaveState();
    virtual void LoadState();

    void Open();                        // starts it opening
    void Close();                       // starts it closing

    void SetState(int State);           // and sends MSG_DoorStateChanged when it changes
    cPhysicsJoint* FindJoint();         // the joint it swings or slides on, found once
    bool IsJointAtRest();
    void UpdateHinge(int Unknown);      // stops its motor at the end of the swing
    void UpdateSlider(int Unknown);
    void RestoreState();                // from m_SavedState

    int m_State;                        // 0x0C, an EDoorState
    cPhysicsJoint* m_Joint;             // 0x10
    char Unknown14[0x1C];
    cDoorSaveData* m_SavedState;        // 0x30, loaded and not yet restored
    bool m_OpenPending;                 // 0x34, opens at the next update
    char Unknown35[3];
    Class_10CADAF0_Param* Unknown38;    // added to its rigid body
};

cDoorBody* FindDoorBody(AActor* Actor); // 0 when the actor is not a door

// Only for actors that are doors.
inline cDoorBody* GetDoorBody(AActor* Door)
{
    return (cDoorBody*)GetPhysicsObject(Door)->GetCharacterBody();
}

#endif // GAME_PHYSICS_CDOORBODY_H
