#include "Game/AI/MoveCommand.h"
#include "Game/AI/cMotionController.h"
#include "Game/AI/cMotionInfo.h"
#include "Game/AI/cPositionList.h"

// FUNCTION: 0x10C27090
bool MoveCommand::GetCurrentPoint(FVector& Point)
{
    if (!m_Path)
        return false;
    return m_Path->GetCurrent(Point);
}

// FUNCTION: 0x10C270C0
PawnWrapper* MoveCommand::GetPawnWrapper()
{
    return m_Controller->GetPawnWrapper();
}

// FUNCTION: 0x10C270D0
void MoveCommand::Finish()
{
    if (m_Path)
    {
        delete m_Path;
        m_Path = 0;
    }
    m_Active = false;
    m_Finished = true;
}

// FUNCTION: 0x10C27100
void MoveCommand::Update()
{
    if (m_Path && !m_Path->FUN_10c3c2c0(0))
        Finish();
}

// FUNCTION: 0x10C27140
int MoveCommand::GetMotion()
{
    unsigned int Flags = m_Params.m_Flags;
    if (Flags & cMoveParams::MOVE_Walk)
        return MOTION_MoveWalkForward;
    if (Flags & cMoveParams::MOVE_Run)
        return MOTION_MoveRunForward;
    if (Flags & cMoveParams::MOVE_SlowWalk)
        return MOTION_MoveSlowWalkForward;
    if (Flags & cMoveParams::MOVE_StepForward)
        return MOTION_MoveStepForward;
    if (Flags & cMoveParams::MOVE_StepBackward)
        return MOTION_MoveStepBackward;
    if (Flags & cMoveParams::MOVE_StepLeft)
        return MOTION_MoveStepLeft;
    return (Flags & cMoveParams::MOVE_StepRight) ? MOTION_MoveStepRight : MOTION_MoveWalkForward;
}

// FUNCTION: 0x10C27320
MoveCommand::MoveCommand(cMotionController* Controller, const cMoveParams& Params, State* Owner)
    : m_Controller(Controller), m_Params(Params), Unknown3C(0)
{
    m_Finished = false;
    m_Path = 0;
    m_Owner = Owner;
    m_Active = true;
}

// FUNCTION: 0x10C27380
void MoveCommand::RemoveKey(UClass* KeyClass)
{
    for (int i = m_Params.m_Keys.m_Count - 1; i >= 0; i--)
    {
        if (m_Params.m_Keys[i].m_Class == KeyClass)
            m_Params.m_Keys.Erase(i);
    }
}
