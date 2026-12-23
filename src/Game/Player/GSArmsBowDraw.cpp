#include "Game/Player/GSArmsBowDraw.h"

#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Camera/cT3Camera.h"
#include "Game/Core/cOptions.h"
#include "Game/Core/cGameSystems.h"
#include "Game/Core/cString.h"
#include "Game/Input/InputInterface.h"
#include "Game/Input/cCommandPresses.h"
#include "Game/Player/GarrettExtra.h"
#include "Game/Player/cPlayerAnimator.h"
#include "Game/World/ActorSearch.h"
#include "Game/World/cRigidAttachmentManager.h"

// Garrett's gamesys properties for the bow.
enum EBowProperty
{
    PROP_HoldArrowTime = 0x100500,
    PROP_WeakArrowTime = 0x100501,
    PROP_BowDrawPerSec = 0x100505,
    PROP_BowFOVZoomIn = 0x100509,
    PROP_BowFOVZoomInSpeed = 0x10050A,
    PROP_BowFOVZoomInDelay = 0x10050B,
    PROP_BowFOVZoomOutSpeed = 0x10050C,
    PROP_BowFOVZoomOutDelay = 0x10050D,
    PROP_BowFOVImmediateZoomInSpeed = 0x10084E,
    PROP_BowFOVImmediateZoomOutSpeed = 0x10084F
};

// How fast he has to let go of the trigger to shoot.
const float GMinReleaseSpeed = 0.01f;

const cString GRightHandSocket("HP_RightHand");
const cString GArrowBackSocket("HP_ArrowBack");

// FUNCTION: 0x10B31A70
void GSArmsBowDraw::ZoomIn(AGarrett* Garrett)
{
    float FOV = 20.0f;
    float Rate = 30.0f;
    Garrett->GetPropertyValue(PROP_BowFOVZoomIn, (int*)&FOV);
    Garrett->GetPropertyValue(PROP_BowFOVImmediateZoomInSpeed, (int*)&Rate);
    GGameSystems->m_Camera->ZoomTo(FOV, 0.0f, Rate, false);
}

// FUNCTION: 0x10B31AD0
void GSArmsBowDraw::ZoomOut(AGarrett* Garrett)
{
    float FOV = 75.0f;
    float Rate = 50.0f;
    Garrett->GetPropertyValue(PROP_BaseFOV, (int*)&FOV);
    Garrett->GetPropertyValue(PROP_BowFOVImmediateZoomOutSpeed, (int*)&Rate);
    GGameSystems->m_Camera->ZoomTo(FOV, 0.0f, Rate, true);
}

// FUNCTION: 0x10B31B30
bool GSArmsBowDraw::IsArrowNocked()
{
    AGarrett* Garrett = (AGarrett*)GEngineSystems->m_PlayerPawn;
    if (Garrett->WeaponHolding && Garrett->WeaponToHold && Garrett->ArrowHolding)
        return !m_Released && m_ArrowAttached;
    return false;
}

// FUNCTION: 0x10B31C40
void GSArmsBowDraw::UpdateDraw(AGarrett* Garrett)
{
    if (!m_ArrowAttached)
        return;
    if (m_Released)
        return;
    float Trigger = GetInputInterface()->GetAxis(AXIS_UseWeapon);
    if (Trigger != m_Draw)
    {
        float Speed = 0.0f;
        Garrett->GetPropertyValue(PROP_BowDrawPerSec, (int*)&Speed);
        float Step = Speed * Garrett->LastTickTime;
        if (m_Draw > Trigger)
        {
            float Next = m_Draw - Step;
            if (Next < Trigger)
                m_Draw = Trigger;
            else
                m_Draw = Next;
        }
        else
        {
            float Next = m_Draw + Step;
            if (Next > Trigger)
                m_Draw = Trigger;
            else
                m_Draw = Next;
        }
    }
    if (m_Draw > 0.83233f)
        m_Draw = 0.83233f;
    GetAnimator()->ShowFrame(ANIM_BowDrawAnalog, m_Draw);
    m_BowAnim.SetDraw(Garrett->WeaponHolding, m_Draw);
}

// FUNCTION: 0x10B32100
void GSArmsBowDraw::CheckZoomToggle(AGarrett* Garrett)
{
    if (GetCommandPresses()->TakePress(COMMAND_BowZoomToggle))
    {
        cT3Camera* Camera = GGameSystems->m_Camera;
        if (Camera->m_FOV == Camera->GetBaseFOV())
            ZoomIn(Garrett);
        else
            ZoomOut(Garrett);
    }
}

// FUNCTION: 0x10B32160
void GSArmsBowDraw::ResetZoom(AGarrett* Garrett)
{
    if (!GetOptions()->Get(OPTION_AutoBowZoom))
    {
        ZoomOut(Garrett);
        return;
    }
    float FOV = 75.0f;
    float Delay = 0.0f;
    float Rate = 50.0f;
    Garrett->GetPropertyValue(PROP_BaseFOV, (int*)&FOV);
    Garrett->GetPropertyValue(PROP_BowFOVZoomOutDelay, (int*)&Delay);
    Garrett->GetPropertyValue(PROP_BowFOVZoomOutSpeed, (int*)&Rate);
    GGameSystems->m_Camera->ZoomTo(FOV, Delay, Rate, true);
}

// FUNCTION: 0x10B32200
bool GSArmsBowDraw::IsAlertedAINear(AGarrett* Garrett)
{
    cArray<AActor*> Nearby;
    FUN_10a49da0(&Nearby, &Garrett->Location, 112.0f, 1, 0, 7);
    for (int i = 0; i < Nearby.m_Count; i++)
    {
        AActor* Actor = Nearby[i];
        if (Actor != Garrett && Actor->bIsPawn)
        {
            PawnWrapper* Pawn = GetPawnWrapper(Actor);
            if (Pawn && Pawn->GetBrain()->GetAlertLevel() == ALERTLEVEL_Red)
                return true;
        }
    }
    return false;
}

// FUNCTION: 0x10B32390
void GSArmsBowDraw::OnEnter(AGarrett* Garrett)
{
    m_ArrowAttached = false;
    m_Released = false;
    m_Done = false;
    m_CanRelease = false;
    Unknown38 = -1.0f;
    Garrett->GetPropertyValue(PROP_HoldArrowTime, (int*)&m_HoldTimeLeft);
    Garrett->GetPropertyValue(PROP_WeakArrowTime, (int*)&m_StrainTimeLeft);
    m_LastTrigger = 0.0f;
    m_Draw = 0.0f;
    m_SwayYaw = 0;
    m_SwayPitch = 0;
    m_SwayTargetYaw = 0;
    m_SwayTargetPitch = 0;
    USkeletalMeshInstance* Mesh = Extra(Garrett)->GetMeshInstance();
    Mesh->AddBoneRotator(Garrett->rightArmBoneNumber, "garrett");
    Mesh->AddBoneRotator(Garrett->leftArmBoneNumber, "garrett");
    GetAnimator()->Play(ANIM_BowDraw, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    Garrett->bInBowDraw = true;
}

// FUNCTION: 0x10B32620
void GSArmsBowDraw::UpdateCameraAim(AGarrett* Garrett)
{
    FRotator Aim;
    GetSightRotation(&Aim, Garrett);
    int Offset = m_AimPitchOffset;
    if (Offset != 0)
    {
        if (Offset > 0)
        {
            m_AimPitchOffset = (int)((float)Offset - Garrett->LastTickTime * 1200.0f);
            if (m_AimPitchOffset < 0)
                m_AimPitchOffset = 0;
        }
        else
        {
            m_AimPitchOffset = (int)(Garrett->LastTickTime * 1200.0f + (float)Offset);
            if (m_AimPitchOffset > 0)
                m_AimPitchOffset = 0;
        }
    }
    Aim.Pitch -= m_AimPitchOffset;
    Extra(Garrett)->SetCameraRotation(&Aim);
}

// FUNCTION: 0x10B326B0
void GSArmsBowDraw::StartAutoZoom(AGarrett* Garrett)
{
    float FOV;
    float Delay;
    float Rate;
    if (GetOptions()->Get(OPTION_AutoBowZoom))
    {
        if (!IsAlertedAINear(Garrett))
        {
            FOV = 20.0f;
            Delay = 2.0f;
            Rate = 30.0f;
            Garrett->GetPropertyValue(PROP_BowFOVZoomIn, (int*)&FOV);
            Garrett->GetPropertyValue(PROP_BowFOVZoomInDelay, (int*)&Delay);
            Garrett->GetPropertyValue(PROP_BowFOVZoomInSpeed, (int*)&Rate);
            GGameSystems->m_Camera->ZoomTo(FOV, Delay, Rate, false);
        }
    }
}

// FUNCTION: 0x10B32750
void GSArmsBowDraw::Fire(AGarrett* Garrett)
{
    m_Released = true;
    Extra(Garrett)->ShowNormal();
    ResetZoom(Garrett);
    m_Done = true;
    m_BowAnim.Fire(Garrett->WeaponHolding);
    GetAnimator()->Play(ANIM_BowFire, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    FireArrow(Garrett);
}

// FUNCTION: 0x10B327C0
void GSArmsBowDraw::CancelDraw(AGarrett* Garrett)
{
    if (!m_Released)
    {
        m_Released = true;
        Extra(Garrett)->ShowNormal();
        ResetZoom(Garrett);
        GetAnimator()->Play(ANIM_BowUndraw, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
        m_BowAnim.Fire(Garrett->WeaponHolding);
        GEngineSystems->m_RigidAttachments->Virtual6(Garrett->ArrowHolding);
        FString Attachment("GarBowToArrowAttach");
        FString HandBone(GRightHandSocket.m_Text);
        FString ArrowBone(GRightHandSocket.m_Text);
        GEngineSystems->m_RigidAttachments->Attach(Garrett, Garrett->ArrowHolding, ArrowBone, HandBone,
                                                   Attachment, 0, 0);
    }
}

// FUNCTION: 0x10B329F0
void GSArmsBowDraw::UpdateTrigger(AGarrett* Garrett)
{
    float Trigger = GetInputInterface()->GetAxis(AXIS_UseWeapon);
    if (Unknown38 < Trigger)
        m_CanRelease = true;
    if (Trigger == 0.0f && m_ArrowAttached)
        Fire(Garrett);
    if (m_CanRelease && !m_Released && Trigger < 0.15f && m_LastTrigger - Trigger > Garrett->LastTickTime * GMinReleaseSpeed)
        CancelDraw(Garrett);
    if (GetInputInterface()->IsCommandHeld(COMMAND_PauseScrn))
        CancelDraw(Garrett);
    m_LastTrigger = Trigger;
}

// FUNCTION: 0x10B32B50
void GSArmsBowDraw::BeginArrowAttach(AGarrett* Garrett)
{
    GetAnimator()->ShowFrame(ANIM_BowDrawAnalog, 0.0f);
    m_ArrowAttached = true;
    FRotator Sight;
    GetSightRotation(&Sight, Garrett);
    m_AimPitchOffset = Sight.Pitch - Garrett->HeadRot.Pitch;
    Extra(Garrett)->ShowFixedRotation();
    UpdateCameraAim(Garrett);
    GEngineSystems->m_RigidAttachments->Virtual6(Garrett->ArrowHolding);
    {
        FString Attachment("GarBowToArrowAttach");
        FString HandBone(GRightHandSocket.m_Text);
        FString ArrowBone(GArrowBackSocket.m_Text);
        GEngineSystems->m_RigidAttachments->Attach(Garrett->WeaponHolding, Garrett->ArrowHolding, ArrowBone,
                                                   HandBone, Attachment, 0, 0);
    }
    StartAutoZoom(Garrett);
}

// FUNCTION: 0x10B32C80
int GSArmsBowDraw::CheckInput(AGarrett* Garrett)
{
    if (m_Done)
        return PSTATE_ArmsNone;
    if (!m_Released)
    {
        UpdateHoldTime(Garrett);
        UpdateDraw(Garrett);
        AimArms(Garrett);
        if (m_ArrowAttached)
        {
            UpdateCameraAim(Garrett);
            UpdateTrigger(Garrett);
            CheckZoomToggle(Garrett);
        }
    }
    return GetState();
}

// FUNCTION: 0x10B3D2D0
GSArmsBowDraw::GSArmsBowDraw()
{
}
