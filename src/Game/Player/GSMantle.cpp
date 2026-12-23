#include "T3Player/T3PlayerClasses.h"
#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Core/Config.h"
#include "Game/Core/FCoords.h"
#include "Game/Physics/cCharacterBody.h"
#include "Game/Player/GSMantle.h"
#include "Game/Player/cMantleTable.h"
#include "Game/Player/cPlayerAnimator.h"
#include "Game/World/ActorExtra.h"

extern float DAT_10f05300; // an offset of the player's mesh: X, Y, Z
extern float DAT_10f05304;
extern float DAT_10f05308;

// FUNCTION: 0x10B53A00
int GSMantle::OnAnimEnd(AGarrett* Garrett, int Anim)
{
    if (Anim == ANIM_MantleReverse && Garrett->bCrouchAfterMantle)
    {
        Garrett->bCrouchAfterMantle = false;
        Uncrouch(Garrett);
    }
    return PSTATE_AirNoReact;
}

// FUNCTION: 0x10B53A30
GSMantle::GSMantle()
{
    Unknown20 = 0;
    Unknown24 = 0;
    m_MaxZ = -1.0f;
}

// FUNCTION: 0x10B53B30
void GSMantle::OnEnter(AGarrett* Garrett)
{
    ForceArms(Garrett);
    if (Garrett->bCrouchAfterMantle)
    {
        Crouch(Garrett);
        GetAnimator()->Play(ANIM_MantleCrouching, GetMantleTable()->GetStartTime(Garrett->mantleZ), 1.0f, ANIM_NONE,
                            0, 0, -1.0f);
        cCharacterBody* Body = GetPhysicsObject(Garrett)->GetCharacterBody();
        Body->Teleport(FCoords(Garrett->Location).Origin, 1);
        FVector Offset(DAT_10f05300, DAT_10f05304, DAT_10f05308 - 20.0f);
        USkeletalMeshInstance* Mesh = Extra(Garrett)->GetMeshInstance();
        Mesh->FUN_109b3640(Offset);
        Extra(Garrett)->UpdateMeshPose(0.1f);
    }
    else
    {
        GetAnimator()->Play(ANIM_Mantle, GetMantleTable()->GetStartTime(Garrett->mantleZ), 1.0f, ANIM_NONE, 0, 0,
                            -1.0f);
    }
    BeginScriptedMove(Garrett);

    FVector Move = *GetAnimator()->GetBaseTranslation(ANIM_Mantle);
    Move.Z = Garrett->mantleZ;
    FCoords Coords(FVector(0.0f, 0.0f, 0.0f));
    {
        FRotator Rotation = Garrett->Rotation;
        Rotation.Yaw = Garrett->moveToYaw;
        Coords.Rotate(Rotation);
    }
    Move = Coords.Transform(Move);

    m_StartLocation = Garrett->Location;
    Unknown11 = false;
    Unknown10 = false;
    Garrett->bUpdatePhysHeight = false;
    if (m_MaxZ == -1.0f)
        Config::Instance()->GetFloat("Physics", "MaxZValForMantle", &m_MaxZ, 0);
}
