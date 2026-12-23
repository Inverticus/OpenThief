#include "Game/Player/cPlayerTurner.h"

#include "Game/Camera/cT3Camera.h"
#include "Game/Core/Angles.h"
#include "Game/Core/Config.h"
#include "Game/Core/cGameSystems.h"
#include "Game/Player/GarrettExtra.h"
#include "Game/World/LevelExtra.h"

#include <stdlib.h>

const int HALF_TURN = 0x7FFF;
const int MAX_HEAD_PITCH = 0x2CEC;      // up

// FUNCTION: 0x10B18D00
cCameraFollower* GetCameraFollower()
{
    static cCameraFollower Follower;
    return &Follower;
}

// FUNCTION: 0x10B18D20
void cCameraFollower::FollowCamera(AGarrett* Garrett)
{
    if (GGameSystems->m_Camera->IsFirstPerson())
        return;

    cT3Camera* Camera = GGameSystems->m_Camera;
    int Delta = WrapAngle(Camera->Unknown0C.Yaw - Garrett->HeadRot.Yaw);
    int MaxDelta = (int)(Garrett->LastTickTime * 165000.0f);
    if (abs(Delta) > MaxDelta)
    {
        if (Delta > 0)
            Garrett->newYawRot = (float)MaxDelta;
        else
            Garrett->newYawRot = (float)-MaxDelta;
    }
    else
        Garrett->newYawRot = (float)Delta;
}

// FUNCTION: 0x10B18DC0
cLookLimits* GetDefaultLookLimits()
{
    static cLookLimits Limits;
    Limits.m_MaxPitch = 0x3F9C;
    Limits.m_MaxYawRight = 0x4000;
    Limits.m_MaxYawLeft = 0x4000;
    Limits.m_MaxPitchRight = 0x3000;
    Limits.m_MaxPitchLeft = 0x3000;
    return &Limits;
}

// FUNCTION: 0x10B18E10
int cPlayerTurner::GetAngleDelta(AGarrett* Garrett, bool* WentAround)
{
    int Delta = abs(Garrett->Rotation.Yaw - Garrett->HeadRot.Yaw);
    *WentAround = false;
    if (abs(Delta) > HALF_TURN)
    {
        *WentAround = true;
        Delta = WrapAngle(Delta);
        if (abs(Delta) > HALF_TURN)
            return 0;
    }
    return Delta;
}

// FUNCTION: 0x10B18E70
void cPlayerTurner::SetLookSpring(bool LookSpring)
{
    m_LookSpring = LookSpring;
    if (LookSpring)
    {
        m_NextSample = 0;
        m_LookSamples[0] = 0.0f;
        m_LookSamples[1] = 0.0f;
        m_LookSamples[2] = 0.0f;
        m_LookSamples[3] = 0.0f;
    }
}

// FUNCTION: 0x10B19050
cPlayerTurner::cPlayerTurner() : m_Limits(0, 0, 0, 0, 0), m_LookSpring(false), m_NextSample(0), m_HeadSide(SIDE_None)
{
    bool LookSpring;
    Config::Instance()->GetBool("T3Settings", "Lookspring", &LookSpring, 0);
    SetLookSpring(LookSpring);
}

// FUNCTION: 0x10B190E0
cPlayerTurner* GetPlayerTurner()
{
    static cPlayerTurner Turner;
    return &Turner;
}

// FUNCTION: 0x10B19260
void cPlayerTurner::ApplyLookInput(AGarrett* Garrett, float Scale)
{
    Garrett->HeadRot.Yaw = (int)(Garrett->HeadRot.Yaw + Garrett->newYawRot);
    Garrett->HeadRot.Yaw = WrapAngle(Garrett->HeadRot.Yaw);
    if (m_LookSpring)
        ApplyLookSpring(Garrett, Scale);
    else
        Garrett->HeadRot.Pitch = (int)(Garrett->HeadRot.Pitch + Garrett->newPitchRot);

    FRotator Limits = GetHeadLimits(Garrett);
    if (Garrett->HeadRot.Pitch > MAX_HEAD_PITCH)
        Garrett->HeadRot.Pitch = MAX_HEAD_PITCH;
    if (Garrett->HeadRot.Pitch < -Limits.Pitch)
        Garrett->HeadRot.Pitch = -Limits.Pitch;
}

// FUNCTION: 0x10B193E0
void cPlayerTurner::TurnHeadOnly(AGarrett* Garrett)
{
    ApplyLookInput(Garrett, 1.0f);
    FRotator Limits = GetHeadLimits(Garrett);
    int Delta = WrapAngle(Garrett->Rotation.Yaw - Garrett->HeadRot.Yaw);
    if (Limits.Yaw != -1 && abs(Delta) > Limits.Yaw)
        Garrett->HeadRot.Yaw = (int)(Garrett->HeadRot.Yaw - Garrett->newYawRot);
    else
        m_HeadSide = SIDE_None;
}

// FUNCTION: 0x10B19460
void cPlayerTurner::TurnHead(AGarrett* Garrett)
{
    ApplyLookInput(Garrett, 1.0f);
    FRotator Body = Garrett->Rotation;
    FRotator Limits = GetHeadLimits(Garrett);
    int Delta = WrapAngle(Garrett->Rotation.Yaw - Garrett->HeadRot.Yaw);
    if (Limits.Yaw != -1 && abs(Delta) > Limits.Yaw)
        Body.Yaw = (int)(Body.Yaw + Garrett->newYawRot);
    Body.Yaw = WrapAngle(Body.Yaw);

    if (Extra((AActor*)Garrett)->GetLevel() != 0)
    {
        Extra((AActor*)Garrett)->GetLevel()->SetActorRotation(Garrett, &Body);
        return;
    }
    Garrett->Rotation = Body;
}
