#include "Game/Player/GSAir.h"

#include "Core/Core.h"
#include "Game/Player/cPlayerAnimator.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D0D0
GSAir::GSAir()
{
}

// FUNCTION: 0x10B483C0
void GSAir::OnExit(AGarrett* Garrett)
{
    if (m_Anim != ANIM_NONE)
    {
        GetAnimator()->ShowLastFrame(m_Anim);
        GetAnimator()->PauseBody();
    }
    m_Phase = PHASE_Done;
}

// FUNCTION: 0x10B48400
int GSAir::OnAnimEnd(AGarrett* Garrett, int Anim)
{
    if (m_Phase == PHASE_Landing)
    {
        switch (Anim)
        {
        case ANIM_JumpLand_FWD:
        case ANIM_JumpLand_LFT:
        case ANIM_JumpLand_RGT:
            m_Phase = PHASE_Done;
            return PSTATE_Ground;
        }
    }
    return GetState();
}

// FUNCTION: 0x10B48800
FVector GSAir::GetHangPosition(AGarrett* Garrett, const FVector& WallPoint)
{
    FVector Dir = Garrett->Location - WallPoint;
    Dir.Normalize();
    float Distance = GetHangDistance();
    FVector Position = Dir * Distance + WallPoint;
    Position.Z = Garrett->Location.Z;
    return Position;
}
