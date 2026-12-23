#include "Game/Player/GSWakeUp.h"

#include "Game/Player/cPlayerAnimator.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D270
GSWakeUp::GSWakeUp()
{
}

// FUNCTION: 0x10B3D290
int GSWakeUp::GetState()
{
    return PSTATE_WakeUp;
}

// FUNCTION: 0x10B4BD80
void GSWakeUp::OnEnter(AGarrett* Garrett)
{
    BeginScriptedMove(Garrett);
    Garrett->HeadRot = Garrett->Rotation;
    m_Timer = 2.0f;
    m_Anim = ANIM_Sleep_Loop;
    GetAnimator()->Play(ANIM_Sleep_Loop, -1.0f, 1.0f, ANIM_NONE, 0.0f, false, -1.0f);
}

// FUNCTION: 0x10B4BDF0
void GSWakeUp::OnExit(AGarrett* Garrett)
{
    DropBody(Garrett);
}
