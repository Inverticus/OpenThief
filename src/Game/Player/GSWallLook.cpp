#include "Game/Player/GSWallLook.h"

#include "Game/Player/PlayerMovement.h"
#include "Game/Player/cPlayerTurner.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D1B0
GSWallLook::GSWallLook()
{
}

// FUNCTION: 0x10B4A120
void GSWallLook::OnEnter(AGarrett* Garrett)
{
    m_Timer = -1.0f;
    m_Side = GetPlayerTurner()->GetHeadSide();
    BeginScriptedMove(Garrett);
    ForceBody(Garrett);
}

// FUNCTION: 0x10B4A180
int GSWallLook::CheckInput(AGarrett* Garrett)
{
    GetPlayerTurner()->TurnHeadOnly(Garrett);
    if (m_Timer != -1.0f)
    {
        if (m_Timer < 0.0f)
            return PSTATE_WallClimb;
        m_Timer -= Garrett->LastTickTime;
        return GetState();
    }
    if (TryJump(Garrett, false, 0.0f))
        return PSTATE_Air;
    if (GetMoveSpeedMultiplier() != 0.0f)
    {
        Garrett->HeadRot = Garrett->Rotation;
        return PSTATE_WallClimb;
    }
    if ((GetPlayerTurner()->GetHeadSide() == cPlayerTurner::SIDE_Left && m_Side == cPlayerTurner::SIDE_Right)
        || (GetPlayerTurner()->GetHeadSide() == cPlayerTurner::SIDE_Right && m_Side == cPlayerTurner::SIDE_Left))
        m_Timer = 0.3f;
    return GetState();
}

// FUNCTION: 0x10B4A260
cLookLimits GSWallLook::GetLookLimits()
{
    if (m_Side == cPlayerTurner::SIDE_Right)
        return cLookLimits(0x3F9C, 0x6E38, -0x4000, 0x3000, 0x3000);
    return cLookLimits(0x3F9C, -0x4000, 0x6E38, 0x3000, 0x3000);
}
