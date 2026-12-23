#include "Game/Animation/cBoneInfoController.h"

// FUNCTION: 0x10C262B0
void cBoneInfoController::TurnTowards(float X, float Y, float Z, float DeltaTime)
{
    m_X = X;
    m_Y = Y;
    m_Z = Z;
}

// FUNCTION: 0x10C262D0
void cBoneInfoController::SetEnabled(bool Enabled)
{
    if (Enabled == true)
    {
        if (!m_Enabled)
        {
            m_Enabled = true;
            AddBoneBlend();
        }
    }
    else if (!Enabled)
    {
        if (m_Enabled == true)
        {
            RemoveBoneBlend();
            m_Enabled = false;
        }
    }
}

// FUNCTION: 0x10C266A0
FRotator cBoneInfoController::MakeRotation(int X, int Y, int Z)
{
    return FRotator(Z, 0xFFFF - X, Y);
}

// FUNCTION: 0x10C266D0
void cBoneInfoController::SyncRegistration()
{
    if (!m_Registered)
    {
        if (m_Requests.m_Count > 0)
            Register();
    }
    else if (m_Requests.m_Count == 0)
    {
        Unregister();
    }
}

// FUNCTION: 0x10C27050
cBoneInfoController::cBoneInfoController(cMotionController* Motion, PawnWrapper* Pawn, const FName& Bone,
    const cString& Name)
    : cBoneController(Motion, Pawn, Bone, Name, 180.0f, 0.0f)
{
}

// FUNCTION: 0x10C270B0
bool cBoneInfoController::IsEnabled()
{
    return m_Enabled;
}
