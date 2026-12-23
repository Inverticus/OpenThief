#include "Game/Core/FCoords.h"
#include "Game/Core/Memory.h"
#include "Game/Physics/Class_10B8B760.h"
#include "Game/Physics/cDoorBody.h"
#include "Game/Physics/cPhysicsJoint.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10B87530 ??1Class_10E89384@@UAE@XZ

// FUNCTION: 0x10B8B660
cDoorBody* FindDoorBody(AActor* Actor)
{
    if (GetPhysicsObject(Actor) && GetPhysicsObject(Actor)->GetCharacterBody())
    {
        cDoorBody* Door = (cDoorBody*)GetPhysicsObject(Actor)->GetCharacterBody();
        return Door->m_Kind == cDoorBody::KIND_Door ? Door : 0;
    }
    return 0;
}

inline FVector GetPointAlong(const FCoords& Coords, float Distance)
{
    return Coords.Origin + Coords.XAxis * Distance;
}

// FUNCTION: 0x10B8B6A0
FVector FUN_10b8b6a0(AActor* Door)
{
    FCoords Coords = Virtuals(Door)->GetCoords();
    return GetPointAlong(Coords, 32.0f);
}

// FUNCTION: 0x10B8B700
FVector FUN_10b8b700(AActor* Door)
{
    FCoords Coords = Virtuals(Door)->GetCoords();
    return GetPointAlong(Coords, 60.0f);
}

// FUNCTION: 0x10B8B790
cDoorBody::~cDoorBody()
{
    if (m_Joint)
    {
        delete m_Joint;
        m_Joint = 0;
    }
    if (Unknown38)
    {
        if (m_Owner)
            m_Owner->m_RigidBody->FUN_10cadaf0(Unknown38);
        delete Unknown38;
        Unknown38 = 0;
    }
}

// FUNCTION: 0x10B8B820
bool cDoorBody::Virtual4(int Unknown1, int Unknown2, int Unknown3, int Unknown4, int Unknown5)
{
    return false;
}

// FUNCTION: 0x10B8B9F0
void cDoorBody::UpdateHinge(int Unknown)
{
    cPhysicsObject* Owner = m_Owner;
    cPhysicsJoint* Joint = m_Joint;
    if (Joint && !Joint->IsUnlimited())
    {
        float Fraction = m_Joint->GetFraction();
        switch (m_State)
        {
        case DOOR_Opening:
            if (Fraction > 0.997f)
            {
                SetState(DOOR_Open);
                if (IsJointAtRest())
                {
                    Joint->SetMotorVelocity(0.0f);
                    Joint->SetMotorForce(0.0f);
                    Owner->SetFixed(true);
                }
            }
            break;
        case DOOR_Closing:
            if (Fraction < 0.003f)
            {
                SetState(DOOR_Closed);
                if (IsJointAtRest())
                {
                    Joint->SetMotorVelocity(0.0f);
                    Joint->SetMotorForce(0.0f);
                    Owner->SetFixed(true);
                }
            }
            break;
        }
    }
}

// FUNCTION: 0x10B8BF60 ??_GcDoorBody@@UAEPAXI@Z

// FUNCTION: 0x10B8BF80
void cDoorBody::Open()
{
    if (m_State != DOOR_Opening)
    {
        if (m_State != DOOR_Open)
            SetState(DOOR_Opening);
        m_Joint = FindJoint();
        cPhysicsObject* Owner = m_Owner;
        cDoorControllerData Data;
        Extra(Owner->m_Actor)->GetStructProperty(PROP_DoorController, &Data);
        if (m_Joint)
        {
            m_OpenPending = false;
            Owner->SetFixed(false);
            cPhysicsJoint* Joint = m_Joint;
            if (Joint->m_Type == JOINT_Hinge)
            {
                float Range = 6.2831855f;
                if (!Joint->IsUnlimited())
                    Range = Joint->GetMaxAngle() - Joint->GetMinAngle();
                Joint->SetMotorVelocity(Range / Data.m_Time);
                Joint->SetMotorForce(Data.m_Force);
            }
            else if (Joint->m_Type == JOINT_Slider)
            {
                float Range = Joint->GetMaxPosition() - Joint->GetMinPosition();
                Joint->SetMotor(Range / Data.m_Time, Data.m_Force);
            }
            Owner->SetActive(true, 1);
        }
    }
}

// FUNCTION: 0x10B8C180
void cDoorBody::Update(int Unknown)
{
    m_Joint = FindJoint();
    if (m_OpenPending && !m_SavedState)
        Open();
    else
        m_OpenPending = false;
    if (m_Joint)
    {
        if (m_SavedState)
            RestoreState();
        if (m_Joint->m_Type == JOINT_Hinge)
            UpdateHinge(Unknown);
        else if (m_Joint->m_Type == JOINT_Slider)
            UpdateSlider(Unknown);
    }
}

// FUNCTION: 0x10B8C1F0
void cDoorBody::SaveState()
{
    m_Joint = FindJoint();
    cPhysicsJoint* Joint = m_Joint;
    cDoorSaveData Data;
    Data.m_State = m_State;
    Data.m_Speed = 0.0f;
    Data.m_Force = 0.0f;
    AActor* Actor = m_Owner->m_Actor;
    if (Joint && Joint->m_Type == JOINT_Hinge)
    {
        cHingeMotor* Motor = Joint->m_Constraint->m_Motor;
        Data.m_Speed = Motor->m_Velocity;
        Data.m_Force = Motor->m_Force;
    }
    else if (Joint && Joint->m_Type == JOINT_Slider)
    {
        float Velocity = Joint->GetMotorVelocity();
        Data.m_Speed = GPhysicsToWorldScale * Velocity;
        Data.m_Force = Joint->GetMotorForce();
    }
    else
    {
        m_Owner->FUN_10d9fd70();
    }
    Extra(Actor)->SetPropertyValue(PROP_DoorSaveData, (int*)&Data);
}

// FUNCTION: 0x10B8C290
void cDoorBody::LoadState()
{
    AActor* Actor = m_Owner->m_Actor;
    cDoorSaveData Data;
    if (Extra(Actor)->GetArrayProperty(PROP_DoorSaveData, (FArray*)&Data))
    {
        EnterMemoryScope();
        m_SavedState = GAME_NEW cDoorSaveData;
        LeaveMemoryScope();
        *m_SavedState = Data;
        Extra(Actor)->RemoveProperty(PROP_DoorSaveData);
    }
}
