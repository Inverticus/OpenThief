#include <math.h>
#include <stdlib.h>

#include "T3Player/T3PlayerClasses.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Core/cGameSystems.h"
#include "Game/Core/cGlobalDataManager.h"
#include "Game/Input/InputInterface.h"
#include "Game/Input/cForceFeedback.h"
#include "Game/Player/cLockPickController.h"
#include "Game/Player/cPlayerAnimator.h"
#include "Game/UI/cT3LockPickWindowManager.h"
#include "Game/World/cLockSystem.h"

// The pad always rumbles a little while he probes.
const float GMinCloseness = 0.1f;
// How far from the sweet spot the pick may be to start turning.
const float GSweetSpotRadius = 0.2f;
// The same once it turns.
const float GTurningSweetSpotRadius = 0.4f;

float GetStickMagnitude(float X, float Y);
bool IsAlignedXY(FVector* A, FVector* B, float Tolerance);

inline double ToDegrees(double Radians)
{
    return Radians * 57.29542979885887; // the game's constant, a little off 180 / pi
}

// The motions of the two picks (each has its own handler).
enum
{
    ANIM_Rest = 181,
    ANIM_SecondProbe = 184, ANIM_FirstProbe = 185,
    ANIM_SecondTurn = 186, ANIM_FirstTurn = 187,
    ANIM_SecondIdle = 188, ANIM_FirstIdle = 189
};

// FUNCTION: 0x10B3E2C0
void cLockPickController::PlayTurnMotion(AGarrett* Garrett)
{
    if (m_FirstPickMotion != MOTION_Turn)
    {
        GetAnimator()->Play(ANIM_FirstTurn, -1.0f, 1.0f, 0x101, 0, 0, -1.0f);
        m_FirstPickMotion = MOTION_Turn;
    }
    if (m_SecondPickMotion != MOTION_Turn)
    {
        GetAnimator()->Play(ANIM_SecondTurn, -1.0f, 1.0f, 0x101, 0, 0, -1.0f);
        m_SecondPickMotion = MOTION_Turn;
    }
}

// FUNCTION: 0x10B3E340
void cLockPickController::StopSecondPick()
{
    if (m_SecondPickMotion != MOTION_Idle)
    {
        GetAnimator()->Play(ANIM_SecondIdle, -1.0f, 1.0f, 0x101, 0, 0, -1.0f);
        m_SecondPickMotion = MOTION_Idle;
    }
}

// Holding the picks is easier than finding the spot: the tolerance doubles once they turn.
// FUNCTION: 0x10B3E5C0
bool cLockPickController::IsOnSweetSpot(AGarrett* Garrett)
{
    float X = m_PickPosition.X - m_SweetSpot.X;
    float Y = m_PickPosition.Y - m_SweetSpot.Y;
    float Z = m_PickPosition.Z - m_SweetSpot.Z;
    float Distance = sqrtf(Z * Z + Y * Y + X * X);
    if (!m_Turning)
        return Distance <= GSweetSpotRadius;
    return Distance <= GTurningSweetSpotRadius;
}

// FUNCTION: 0x10B3E620
int __stdcall cLockPickController::GetDirection(FVector* Stick)
{
    float Length = sqrtf(Stick->Z * Stick->Z + Stick->Y * Stick->Y + Stick->X * Stick->X);
    if (0.0f == Length)
        return DIR_None;
    int Angle = (int)ToDegrees(atan2(Stick->Y, Stick->X));
    if (Angle >= 45 && Angle <= 135)
        return DIR_Up;
    if (Angle <= -45 && Angle >= -135)
        return DIR_Down;
    return abs(Angle) < 90 ? DIR_Right : DIR_Left;
}

// The pick on the side the stick points to rests, the other one probes.
// FUNCTION: 0x10B3E6B0
void cLockPickController::PlayProbeMotion(AGarrett* Garrett, float Rate)
{
    if (m_FirstPickMotion != MOTION_Probe && m_Direction != DIR_Left)
    {
        GetAnimator()->Play(ANIM_FirstProbe, -1.0f, 1.0f, 0x101, 0, 0, -1.0f);
        m_FirstPickMotion = MOTION_Probe;
    }
    if (m_SecondPickMotion != MOTION_Probe && m_Direction != DIR_Right)
    {
        GetAnimator()->Play(ANIM_SecondProbe, -1.0f, 1.0f, 0x101, 0, 0, -1.0f);
        m_SecondPickMotion = MOTION_Probe;
    }
    if (m_Direction == DIR_Left)
    {
        if (m_FirstPickMotion != MOTION_Idle)
        {
            GetAnimator()->Play(ANIM_FirstIdle, -1.0f, 1.0f, 0x101, 0, 0, -1.0f);
            m_FirstPickMotion = MOTION_Idle;
        }
    }
    else if (m_Direction == DIR_Right)
        StopSecondPick();
    GetAnimator()->SetRate(Rate, 0x101);
}

// FUNCTION: 0x10B3E7A0
void cLockPickController::PlayIdleMotion(AGarrett* Garrett)
{
    if (m_SecondPickMotion != MOTION_Idle)
    {
        GetAnimator()->Play(ANIM_SecondIdle, -1.0f, 1.0f, 0x101, 0, 0, -1.0f);
        m_SecondPickMotion = MOTION_Idle;
    }
    if (m_FirstPickMotion != MOTION_Idle)
    {
        GetAnimator()->Play(ANIM_FirstIdle, -1.0f, 1.0f, 0x101, 0, 0, -1.0f);
        m_FirstPickMotion = MOTION_Idle;
    }
}

// FUNCTION: 0x10B3E820
void cLockPickController::StopSound(int Sound)
{
    if (Sound == SOUND_Count)
    {
        for (int i = 0; i < SOUND_Count; i++)
        {
            bool Playing = m_Sounds[i].IsValid();
            if (Playing)
            {
                m_Sounds[i]->m_Voice->Stop();
                m_Sounds[i] = cRefPtr<cSoundHandle>();
            }
        }
    }
    else
    {
        bool Playing = m_Sounds[Sound].IsValid();
        if (Playing)
        {
            m_Sounds[Sound]->m_Voice->Stop();
            m_Sounds[Sound] = cRefPtr<cSoundHandle>();
        }
    }
}

// FUNCTION: 0x10B3EA80
void cLockPickController::Reset()
{
    m_ResetPending = false;
    GetAnimator()->Play(ANIM_Rest, -1.0f, 1.0f, 0x101, 0, 0, -1.0f);
    GetAnimator()->Stop(ANIM_FirstProbe);
    GetAnimator()->Stop(ANIM_SecondProbe);
    GEngineSystems->m_ForceFeedback->Reset();
    StopSound(SOUND_Count);
}

// The pick is loose: rumble harder the closer it gets to the sweet spot.
// FUNCTION: 0x10B3EBD0
void cLockPickController::UpdateProbing(AGarrett* Garrett)
{
    m_Turning = false;
    StopSound(SOUND_Turning);

    float Stick = GetStickMagnitude(m_PickPosition.X, m_PickPosition.Y);
    if (m_PickState != PICK_Probing)
    {
        if (Stick != 0.0f)
        {
            PlaySound(SOUND_Probing);
            m_PickState = PICK_Probing;
        }
    }
    if (Stick == 0.0f)
    {
        m_PickState = PICK_Idle;
        GEngineSystems->m_ForceFeedback->SetMotors(-1.0f, 0, 0);
        PlayIdleMotion(Garrett);
        return;
    }

    FVector* Pick = &m_PickPosition;
    FVector* Target = &m_SweetSpot;
    float Dx = Pick->X - Target->X;
    float Dy = Pick->Y - Target->Y;
    float Dz = Pick->Z - Target->Z;
    float Distance = sqrtf(Dx * Dx + Dy * Dy + Dz * Dz);

    float Closeness;
    if (Distance < 0.95f)
    {
        Closeness = 0.95f - Distance;
        if (Closeness < GMinCloseness)
            Closeness = GMinCloseness;
        else if (!IsAlignedXY(&m_PickPosition, &m_SweetSpot, 0.3f))
            Closeness = GMinCloseness;
    }
    else
        Closeness = GMinCloseness;

    GEngineSystems->m_ForceFeedback->SetMotors(-1.0f, 0, (int)(Closeness * 60000.0f));
    PlayProbeMotion(Garrett, 1.0f - Closeness);
}

// FUNCTION: 0x10B3ED20
void cLockPickController::ResetIfPending()
{
    if (m_ResetPending)
        Reset();
}

// FUNCTION: 0x10B3F830
void cLockPickController::OnLockPicked(AGarrett* Garrett)
{
    Reset();
    GEngineSystems->m_ForceFeedback->Start(cString("LPOpenLock"));
    GetLockPickWindowManager()->AdvanceToNext();
    GGameSystems->m_LockSystem->Unlock(Garrett->ObjectToLockPick);
    EndLockPicking(Garrett);

    FName Stat("sta_lockspicked", FNAME_Add);
    int Count = GetStats()->GetInt(Stat);
    GetStats()->SetInt(Stat, Count + 1);
    {
        FName TotalStat("sta_lockspickedtotal", FNAME_Add);
        Stat = TotalStat;
    }
    int Total = GetStats()->GetInt(Stat);
    GetStats()->SetInt(Stat, Total + 1);
}

// The pick is in the sweet spot: hold it there until the tumbler gives.
// FUNCTION: 0x10B3FAC0
void cLockPickController::UpdateTurning(AGarrett* Garrett)
{
    m_Turning = true;
    StopSound(SOUND_Probing);
    if (m_PickState != PICK_Turning)
        m_PickState = PICK_Turning;
    GEngineSystems->m_ForceFeedback->SetMotors(-1.0f, 60000, 60000);

    m_TumblerTime -= Garrett->LastTickTime;
    bool TumblerSet = false;
    if (m_TumblerTime <= 0.0f)
    {
        m_TumblerTime = -1.0f;
        TumblerSet = true;
    }
    else if (m_TriggersReleased)
    {
        if (0.0f != GetInputInterface()->GetAxis(6) || 0.0f != GetInputInterface()->GetAxis(7))
            TumblerSet = true;
    }

    if (TumblerSet || m_TumblerTime < 1.0f)
        GetLockPickWindowManager()->MarkCurrentTumbler();
    if (0.0f == GetInputInterface()->GetAxis(6) && 0.0f == GetInputInterface()->GetAxis(7))
        m_TriggersReleased = true;

    if (TumblerSet)
    {
        if (GGameSystems->m_LockSystem->IsLastTumbler(Garrett->ObjectToLockPick))
            OnLockPicked(Garrett);
        else
            OnTumblerSet(Garrett);
    }
    else
    {
        PlayTurnMotion(Garrett);
        UpdatePickPosition(Garrett, 1.0f);
    }
}
