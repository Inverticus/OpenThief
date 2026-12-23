#include "Game/Animation/cBoneController.h"

#include "Game/AI/PawnWrapper.h"
#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Core/Angles.h"
#include "Game/Core/GameTime.h"
#include "Game/World/ActorExtra.h"

#include <math.h>

// Unreal's rotation units in a degree; the game has a copy for each file that uses it.
const float GBoneUnitsPerDegree = 182.04f;

// FUNCTION: 0x10C26200
float cBoneController::GetTurnRate()
{
    return 100.0f;
}

// FUNCTION: 0x10C26210
void cBoneController::TurnTowards(float X, float Y, float Z, float DeltaTime)
{
    if (m_Bone >= 0)
    {
        m_X = TurnAngle(m_X, X, m_LimitX, GetTurnRate(), DeltaTime);
        m_Y = TurnAngle(m_Y, Y, m_LimitYZ, GetTurnRate(), DeltaTime);
        m_Z = TurnAngle(m_Z, Z, m_LimitYZ, GetTurnRate(), DeltaTime);
    }
}

// FUNCTION: 0x10C26290
float cBoneController::GetBlendWeight()
{
    return 1.0f;
}

// FUNCTION: 0x10C26310
FVector cBoneController::GetPawnLocation()
{
    return m_Pawn->GetPawn()->Location;
}

// FUNCTION: 0x10C26340
FRotator cBoneController::GetPawnRotation()
{
    return m_Pawn->GetPawn()->Rotation;
}

// FUNCTION: 0x10C26490
USkeletalMeshInstance* cBoneController::GetMeshInstance()
{
    USkeletalMeshInstance* Mesh = 0;
    if (Extra(m_Pawn->GetPawn())->GetMeshInstance()
        && ((UObject*)((AActorExtra*)m_Pawn->GetPawn())->GetMeshInstance())
            ->IsA(USkeletalMeshInstance::StaticClass()))
    {
        Mesh = Extra(m_Pawn->GetPawn())->GetMeshInstance();
    }
    return Mesh;
}

// FUNCTION: 0x10C26500
bool cBoneController::MergeRequest(cBoneRequest* Request, int Unknown)
{
    for (int i = 0; i < m_Requests.m_Count; i++)
    {
        cBoneRequest* Existing = m_Requests[i];
        if (Existing->GetKind() == Request->GetKind() && Existing->Matches(Request) == true)
        {
            Existing->Extend(Unknown);
            return true;
        }
    }
    return false;
}

// FUNCTION: 0x10C26570
void cBoneController::SetRequestAngles(float X, float Y, float Z)
{
    for (int i = 0; i < m_Requests.m_Count; i++)
    {
        if (m_Requests[i]->GetKind() == cBoneRequest::KIND_Angles)
            ((cAngleRequest*)m_Requests[i])->SetAngles(Y, X, Z);
    }
}

// FUNCTION: 0x10C265C0
void cBoneController::Register()
{
    if (GetMeshInstance() && m_Bone >= 0 && !IsSuppressed())
    {
        GetMeshInstance()->AddBoneRotator(m_Bone, m_Name);
        m_Registered = true;
    }
}

// FUNCTION: 0x10C26600
void cBoneController::Unregister()
{
    if (m_Registered && GetMeshInstance() && m_Bone >= 0)
    {
        if (GetMeshInstance()->FindBoneRotator(m_Bone) != -1)
            GetMeshInstance()->RemoveBoneRotator(m_Bone, m_Name);
        RemoveBoneBlend();
        m_Registered = false;
    }
}

// FUNCTION: 0x10C26660
bool cBoneController::HasRequests()
{
    return m_Requests.m_Count > 0;
}

// FUNCTION: 0x10C266F0
void DeleteAll(cPtrArray<cBoneRequest>* Requests)
{
    for (int i = 0; i < Requests->m_Count; i++)
        delete (*Requests)[i];
    Requests->m_Count = 0;
}

// FUNCTION: 0x10C26720
void cBoneController::AddBoneBlend()
{
    if (IsEnabled())
    {
        USkeletalMeshInstance* Mesh = GetMeshInstance();
        if (Mesh && !m_Blended && !Mesh->HasBoneBlend(m_Bone))
        {
            Mesh->AddBoneBlend(m_Bone, GetBlendWeight());
            m_Blended = true;
        }
    }
}

// FUNCTION: 0x10C26770
void cBoneController::RemoveBoneBlend()
{
    if (IsEnabled())
    {
        USkeletalMeshInstance* Mesh = GetMeshInstance();
        if (Mesh && m_Blended == true)
        {
            if (Mesh->HasBoneBlend(m_Bone) == true)
                Mesh->RemoveBoneBlend(m_Bone);
        }
        m_Blended = false;
    }
}

// FUNCTION: 0x10C26890
void cBoneController::ApplyRotation()
{
    if (m_Registered)
    {
        USkeletalMeshInstance* Mesh = GetMeshInstance();
        if (Mesh)
        {
            int X = (int)(m_X * GBoneUnitsPerDegree);
            if (X < 0)
                X += 0xFFFF;
            int Y = (int)(m_Y * GBoneUnitsPerDegree);
            if (Y < 0)
                Y += 0xFFFF;
            int Z = (int)(m_Z * GBoneUnitsPerDegree);
            if (Z < 0)
                Z += 0xFFFF;
            Mesh->SetBoneRotator(m_Bone, MakeRotation(X, Y, Z), m_Name);
        }
    }
}

// FUNCTION: 0x10C26920
void cBoneController::SyncRegistration()
{
    if (!m_Registered)
    {
        if (m_Requests.m_Count > 0)
            Register();
    }
    else if (m_Requests.m_Count == 0 && fabs(m_X) < 1.0f && fabs(m_Y) < 1.0f && fabs(m_Z) < 1.0f)
    {
        Unregister();
    }
}

// FUNCTION: 0x10C26A60
void cBoneController::Replace(cBoneRequest* Request, int Unknown)
{
    if (MergeRequest(Request, Unknown) == true)
    {
        delete Request;
        return;
    }
    DeleteAll(&m_Requests);
    m_Requests.Append(Request);
    AddBoneBlend();
}

// FUNCTION: 0x10C26B60
void cBoneController::TurnTo(float X, float Y, float Z)
{
    EnterMemoryScope();
    cAngleRequest* Request = GAME_NEW cAngleRequest(X, Y, Z);
    LeaveMemoryScope();
    Replace(Request, 0);
}

// FUNCTION: 0x10C26C80
void cBoneController::Clear()
{
    cPtrArray<cBoneRequest>* Dropped = GAME_NEW cPtrArray<cBoneRequest>;
    for (int i = 0; i < m_Requests.m_Count; i++)
    {
        cBoneRequest* Request = m_Requests[i];
        Dropped->Append(Request);
    }
    m_Requests.RemoveItems(Dropped);
    DeleteAll(Dropped);
    delete Dropped;
    SyncRegistration();
}

// FUNCTION: 0x10C26D60
void cBoneController::RemoveFinishedRequests()
{
    cPtrArray<cBoneRequest>* Finished = 0;
    bool All = IsSuppressed();
    for (int i = 0; i < m_Requests.m_Count; i++)
    {
        cBoneRequest* Request = m_Requests[i];
        if (All || Request->IsFinished() == true)
        {
            if (!Finished)
            {
                EnterMemoryScope();
                Finished = GAME_NEW cPtrArray<cBoneRequest>;
                LeaveMemoryScope();
            }
            Finished->Append(Request);
        }
    }
    if (Finished)
    {
        m_Requests.RemoveItems(Finished);
        DeleteAll(Finished);
        delete Finished;
        if (m_Requests.m_Count == 0)
            RemoveBoneBlend();
    }
}

// FUNCTION: 0x10C26E80
void cBoneController::Update()
{
    float DeltaTime;
    if (m_LastTime == 0.0f)
        DeltaTime = 0.1f;
    else
        DeltaTime = GetTimeSeconds() - m_LastTime;
    RemoveFinishedRequests();
    SyncRegistration();
    FUN_10c267c0(DeltaTime);
    ApplyRotation();
    m_LastTime = GetTimeSeconds();
}
