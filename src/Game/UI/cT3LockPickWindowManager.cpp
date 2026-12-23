#include "Game/UI/cT3LockPickWindowManager.h"
#include "Game/UI/cWindow.h"

// FUNCTION: 0x10B53FD0
void cT3LockPickWindowManager::UpdatePosition()
{
    FVector Position = m_Root->GetInitialPosition();
    Position.X = Position.X + 10.0f - m_CurrentTumbler * 6;
    m_Root->SetPosition(Position);
}

// FUNCTION: 0x10B54050
void cT3LockPickWindowManager::MarkCurrentTumbler()
{
    m_Tumblers[m_CurrentTumbler]->SetState(WINSTATE_Pressed);
}
