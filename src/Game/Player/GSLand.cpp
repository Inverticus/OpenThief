#include "Game/Player/GSLand.h"

#include "Game/Physics/cCharacterBody.h"
#include "Game/Player/GarrettExtra.h"
#include "Game/Player/cPlayerAnimator.h"
#include "Game/Player/cPlayerTurner.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D110
GSLand::GSLand()
{
}

// FUNCTION: 0x10B48890
void GSLand::FUN_10b48890(AGarrett* Garrett)
{
    cCharacterBody* Body = GetBody(Garrett);
    Body->Unknown108 = FVector(0.0f, 0.0f, 0.0f);
    Body->Unknown114 = true;
}

// FUNCTION: 0x10B49200
int GSLand::OnAnimEnd(AGarrett* Garrett, int Anim)
{
    if (Anim == ANIM_JumpLand_FWD || Anim == ANIM_JumpLand_HARD)
        return PSTATE_Ground;
    return GetState();
}

// FUNCTION: 0x10B49220
int GSLand::CheckInput(AGarrett* Garrett)
{
    GetPlayerTurner()->TurnHeadAndBody(Garrett, 1.0f);
    return GetState();
}

// FUNCTION: 0x10B49250
void GSLand::OnEnter(AGarrett* Garrett)
{
    Garrett->Velocity = FVector(0, 0, 0);
    cCharacterBody* Body = GetPhysicsObject(Garrett)->GetCharacterBody();
    Body->Unknown020 = Garrett->Velocity;
    if (!Extra(Garrett)->IsInThirdPerson())
        GetAnimator()->Play(ANIM_JumpLand_FWD, -1.0f, 1.0f, ANIM_NONE, 0.0f, false, -1.0f);
    else
        GetAnimator()->Play(ANIM_JumpLand_HARD, -1.0f, 1.0f, ANIM_NONE, 0.0f, false, -1.0f);
}
