#include "Game/Physics/cRagdoll.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/Class_10D393D0.h"
#include "Game/Core/Class_10D3D020.h"
#include "Game/Core/Streams.h"
#include "Game/Core/cString.h"
#include "Game/Physics/cPhysicsJoint.h"
#include "Game/Physics/cPhysicsWorld.h"
#include "Game/Physics/cRagdollBlockData.h"
#include "Game/Physics/cRagdollBlockDataManager.h"

// The greater of the two, as a reference to the one that is greater.
inline const float& GreaterOf(const float& A, const float& B)
{
    return A < B ? B : A;
}

// FUNCTION: 0x10B8C780
void cRagdoll::SetOwner(cPhysicsObject* Owner)
{
    m_Owner = Owner;
    int Value;
    Owner->m_Actor->GetPropertyValue(0x8006B7, &Value);
    Unknown18 = Value == 1;
}

// FUNCTION: 0x10B8C7B0
void cRagdoll::Refresh()
{
    if (m_Joints.m_Count)
    {
        if (m_SingleMode)
        {
            GetPhysicsWorld()->AddBody(m_Single);
            return;
        }
        for (int i = 0; i < m_Bodies.m_Count; i++)
        {
            m_Bodies[i]->Virtual18(-1.0f);
            GetPhysicsWorld()->AddBody(m_Bodies[i]);
        }
    }
}

// FUNCTION: 0x10B8C810
void cRagdoll::Clear()
{
    if (m_Joints.m_Count && m_Simulating)
    {
        for (int i = 0; i < m_Joints.m_Count; i++)
            GetPhysicsWorld()->RemoveJoint(m_Joints[i]);
        for (int j = 0; j < m_Bodies.m_Count; j++)
        {
            cRagdollBody* Body = m_Bodies[j];
            if (Body && Body->m_Type == PHYSICS_Rigid)
                Body->SetSimulated(false);
        }
        m_Simulating = false;
    }
    if (m_SingleMode)
    {
        GetPhysicsWorld()->RemoveBody(m_Single);
        return;
    }
    for (int i = 0; i < m_Bodies.m_Count; i++)
        GetPhysicsWorld()->RemoveBody(m_Bodies[i]);
}

// FUNCTION: 0x10B8C8C0
void cRagdoll::FUN_10b8c8c0(int Unknown)
{
    if (!m_Simulating)
    {
        for (int i = 0; i < m_Bodies.m_Count; i++)
        {
            cRagdollBody* Body = m_Bodies[i];
            if (Body && Body->m_Type == PHYSICS_Rigid)
                Body->Virtual12(m_Owner->FUN_10da0400());
        }
        m_Single->Virtual12(m_Owner->FUN_10da0400());
    }
}

// FUNCTION: 0x10B8C920
void cRagdoll::FUN_10b8c920(int Unknown)
{
    if (!m_Simulating)
    {
        for (int i = 0; i < m_Bodies.m_Count; i++)
        {
            cRagdollBody* Body = m_Bodies[i];
            if (Body && Body->m_Type == PHYSICS_Rigid)
            {
                if (Unknown == 9 || Unknown == 10 || Unknown == 3 || Unknown == 1)
                    Body->Virtual13(DAT_10e894bc);
                else
                    Body->Virtual13(Unknown);
            }
        }
        if (Unknown == 9 || Unknown == 10 || Unknown == 3 || Unknown == 1)
            m_Single->Virtual13(DAT_10e894bc);
        else
            m_Single->Virtual13(Unknown);
    }
}

// FUNCTION: 0x10B8C9B0
cRagdollBody* cRagdoll::FindBody(int Bone)
{
    for (int i = 0; i < m_Bodies.m_Count; i++)
    {
        if (Bone == m_Bodies[i]->m_Bone)
            return m_Bodies[i];
    }
    return 0;
}

// FUNCTION: 0x10B8CB20
bool cRagdoll::ApplyImpulse(const FVector& Impulse, const FVector& Point, int Bone, int Unknown)
{
    if (m_Simulating)
    {
        for (int i = 0; i < m_Bodies.m_Count; i++)
        {
            cRagdollBody* Body = m_Bodies[i];
            FVector Strength = Impulse;
            if (Body->m_Bone != Bone)
            {
                Strength.X *= 0.1f;
                Strength.Y *= 0.1f;
                Strength.Z *= 0.1f;
            }
            else
            {
                Strength.X *= 0.25f;
                Strength.Y *= 0.25f;
                Strength.Z *= 0.25f;
            }
            FVector Scaled = Strength;
            if (!(Scaled.X == 0.0f && Scaled.Y == 0.0f && Scaled.Z == 0.0f))
            {
                Body->SetActive(true, 1);
                if (Body->m_Bone != Bone)
                    Body->ApplyCentralImpulse(Scaled);
                else
                    Body->ApplyImpulse(Scaled, Point);
            }
        }
    }
    return false;
}

// FUNCTION: 0x10B8CC60
void cRagdoll::ExitSingleMode()
{
    if (m_SingleMode)
    {
        GetPhysicsWorld()->RemoveBody(m_Single);
        m_SingleMode = false;
        Refresh();
    }
}

// FUNCTION: 0x10B8CC90
void cRagdoll::EnterSingleMode()
{
    if (!m_SingleMode && !m_Simulating)
    {
        Clear();
        GetPhysicsWorld()->AddBody(m_Single);
        m_SingleMode = true;
        m_Single->Virtual18(-1.0f);
    }
}

// FUNCTION: 0x10B8CF10
void cRagdoll::StopSimulating()
{
    if (m_Simulating)
    {
        for (int i = 0; i < m_Joints.m_Count; i++)
            GetPhysicsWorld()->RemoveJoint(m_Joints[i]);
        for (int j = 0; j < m_Bodies.m_Count; j++)
        {
            cRagdollBody* Body = m_Bodies[j];
            if (Body && Body->m_Type == PHYSICS_Rigid)
            {
                Body->Virtual12(m_Owner->FUN_10da0400());
                Body->Virtual13(DAT_10e894bc);
                Body->FUN_10b8ac90(0);
                Body->FUN_10b8acc0(0);
                Body->SetSimulated(false);
            }
        }
        m_Simulating = false;
    }
}

// FUNCTION: 0x10B8CFB0
void cRagdoll::FUN_10b8cfb0()
{
    for (int i = 0; i < m_Bodies.m_Count; i++)
    {
        cRagdollBody* Body = m_Bodies[i];
        if (Body && Body->m_Type == PHYSICS_Rigid)
            Body->Virtual13(1);
    }
}

// FUNCTION: 0x10B8CFF0
void cRagdoll::Sleep()
{
    if (m_Simulating)
    {
        for (int i = 0; i < m_Bodies.m_Count; i++)
        {
            cRagdollBody* Body = m_Bodies[i];
            if (Body && Body->m_Type == PHYSICS_Rigid)
                Body->SetActive(false, 1);
        }
    }
}

// FUNCTION: 0x10B8D030
void cRagdoll::GetBounds(FVector* Min, FVector* Max)
{
    FVector BoxMax(-3.4028235e+38f, -3.4028235e+38f, -3.4028235e+38f);
    FVector BoxMin(3.4028235e+38f, 3.4028235e+38f, 3.4028235e+38f);

    if (m_SingleMode)
    {
        cPhysicsObject* Body = m_Single;
        if (Body && Body->m_Type == PHYSICS_Rigid)
        {
            FVector BodyMax;
            FVector BodyMin;
            Body->GetBounds(&BodyMin, &BodyMax);
            BoxMax.X = GreaterOf(BoxMax.X, BodyMax.X);
            BoxMax.Y = GreaterOf(BoxMax.Y, BodyMax.Y);
            BoxMax.Z = GreaterOf(BoxMax.Z, BodyMax.Z);
            BoxMin.X = (BoxMin.X < BodyMin.X) ? BoxMin.X : BodyMin.X;
            BoxMin.Y = (BoxMin.Y < BodyMin.Y) ? BoxMin.Y : BodyMin.Y;
            BoxMin.Z = (BoxMin.Z < BodyMin.Z) ? BoxMin.Z : BodyMin.Z;
        }
    }
    else
    {
        for (int i = 0; i < m_Bodies.m_Count; i++)
        {
            cRagdollBody* Body = m_Bodies[i];
            if (Body && Body->m_Type == PHYSICS_Rigid)
            {
                FVector BodyMax;
                FVector BodyMin;
                Body->GetBounds(&BodyMin, &BodyMax);
                BoxMax.X = GreaterOf(BoxMax.X, BodyMax.X);
                BoxMax.Y = GreaterOf(BoxMax.Y, BodyMax.Y);
                BoxMax.Z = GreaterOf(BoxMax.Z, BodyMax.Z);
                BoxMin.X = (BoxMin.X < BodyMin.X) ? BoxMin.X : BodyMin.X;
                BoxMin.Y = (BoxMin.Y < BodyMin.Y) ? BoxMin.Y : BodyMin.Y;
                BoxMin.Z = (BoxMin.Z < BodyMin.Z) ? BoxMin.Z : BodyMin.Z;
            }
        }
    }

    *Max = BoxMax;
    *Min = BoxMin;
}

// FUNCTION: 0x10B8D4C0
cRagdoll::cRagdoll() : m_Simulating(false), m_Single(0), m_SingleMode(false)
{
}

// FUNCTION: 0x10B8D800
bool cRagdoll::ApplyBoneImpulse(const FVector& Impulse, const FVector& Point, int Bone, int Unknown)
{
    if (Bone == -1)
    {
        ApplyImpulse(Impulse, Point, -1, Unknown);
    }
    else if (m_Simulating)
    {
        cRagdollBody* Body = FindBody(Bone);
        FVector Push;
        if (Body)
            Push = Impulse;
        else
        {
            Push.X = 0.0f;
            Push.Y = 0.0f;
            Push.Z = 0.0f;
        }
        if (!Extra(Push).IsZero())
        {
            Body->SetActive(true, 1);
            Body->ApplyImpulse(Push, Point);
            return true;
        }
    }
    return false;
}

// FUNCTION: 0x10B8DB10
int cRagdoll::FUN_10b8db10(int Unknown, const char* Name)
{
    void* Bytes = 0;
    int Size = 0;
    int Version = 0;
    bool Found;
    {
        cString Tag("VNUM");
        cString BlockName(Name);
        cRagdollBlockData* Data = GetRagdollBlockDataManager()->FindOrLoad(&BlockName);
        if (Data)
        {
            int Block = FUN_10b88a00(&Tag);
            Size = Data->GetBlockSize(Block);
            Data->GetBlockData(Block, &Bytes);
            Found = true;
        }
        else
        {
            Found = false;
        }
    }
    if (Found)
    {
        int Value;
        {
            Class_10D3D020 Reader(Bytes, Size);
            ReadInt(&Reader, &Value);
            if (!DAT_10ffc855)
                Unknown28.FUN_10d3de40();
            Version = Value;
        }
        return Version;
    }
    return 0;
}

// FUNCTION: 0x10B8DC70
void cRagdoll::AddBody(cRagdollBody* Body)
{
    if (Body)
        m_Bodies.Append(Body);
}
