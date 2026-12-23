#include "T3Player/T3PlayerClasses.h"
#include "Game/Core/cGameSystems.h"
#include "Game/Player/GSWallFlatten.h"
#include "Game/Player/GarrettExtra.h"
#include "Game/Player/cMechanicalEye.h"
#include "Game/Player/cPlayerAnimator.h"

// FUNCTION: 0x10B4FC90
GSWallFlatten::GSWallFlatten()
{
    Unknown10 = 0.33f;
    Unknown14 = false;
    Unknown18 = 55.0f * 65536.0f / 360.0f;
}

// FUNCTION: 0x10B4FCC0
void GSWallFlatten::OnEnter(AGarrett* Garrett)
{
    Extra(Garrett)->SetFlattenedOnWall(1);
    m_Anim = ANIM_Wall_Flatten_Idle;
    GetAnimator()->Play(m_Anim, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    Unknown1C = 0;
    Unknown24 = 0;
    Unknown20 = 0;
    GGameSystems->m_MechanicalEye->Allow();
}

// FUNCTION: 0x10B4FD30
void GSWallFlatten::OnExit(AGarrett* Garrett)
{
    Extra(Garrett)->SetFlattenedOnWall(0);
    GetAnimator()->StopBody();
    GGameSystems->m_MechanicalEye->Disallow();
}

// FUNCTION: 0x10B4FED0
cLookLimits GSWallFlatten::GetLookLimits()
{
    return cLookLimits(0x3F9C, 0x4000, 0x4000, 0x3000, 0x3000);
}
