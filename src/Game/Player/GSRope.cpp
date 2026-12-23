#include "Game/Player/GSRope.h"

#include "Game/Core/cGameSystems.h"
#include "Game/Player/cPlayerAnimator.h"
#include "Game/World/cClimbables.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B2FC00 ?GetState@GSRope@@UAEHXZ

// FUNCTION: 0x10B3D150
GSRope::GSRope()
{
}

// FUNCTION: 0x10B49450
void GSRope::OnEnter(AGarrett* Garrett)
{
    Unknown10 = true;
    ForceBody(Garrett);
    m_Move = CLIMB_None;
    m_AnimMove = CLIMB_Up;
    m_PreviousMove = CLIMB_Up;
    BeginClimbing(Garrett);
    Unknown14 = 0;
    GGameSystems->m_Climbables->FUN_109e38b0(Garrett->ropeToMount, Garrett->Location);
    Garrett->bUpdatePhysHeight = 0;
    Garrett->SetNoiseEnabled(true);
}

// FUNCTION: 0x10B494C0
void GSRope::OnExit(AGarrett* Garrett)
{
    FreeArms(Garrett);
    DropBody(Garrett);
    GetAnimator()->StopBody();
    GGameSystems->m_Climbables->FUN_109e38b0(Garrett->ropeToMount, Garrett->Location);
    Garrett->bUpdatePhysHeight = 1;
    Garrett->SetNoiseEnabled(false);
}

// FUNCTION: 0x10B49990
int GSRope::Update(AGarrett* Garrett)
{
    if (!ApplyAnimMotion(Garrett))
        GetAnimator()->PauseBody();
    FUN_10b49640(Garrett);
    return GetState();
}
