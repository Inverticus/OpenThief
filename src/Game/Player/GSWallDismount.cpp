#include "Game/Player/GSWallDismount.h"

#include "Game/Player/cPlayerAnimator.h"

// FUNCTION: 0x10B3D190
GSWallDismount::GSWallDismount()
{
}

// FUNCTION: 0x10B4A0D0
void GSWallDismount::OnEnter(AGarrett* Garrett)
{
    GetAnimator()->Play(ANIM_WallClimbDismountLoop, 0.0f, 1.0f, ANIM_NONE, 0.0f, false, -1.0f);
    BeginScriptedMove(Garrett);
    ForceBody(Garrett);
    Unknown10 = false;
    Unknown14 = 1.5f;
}

// FUNCTION: 0x10B4A160
void GSWallDismount::OnExit(AGarrett* Garrett)
{
    FreeArms(Garrett);
    DropBody(Garrett);
}
