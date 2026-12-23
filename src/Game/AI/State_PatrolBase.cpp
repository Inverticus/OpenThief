#include "Game/AI/State_PatrolBase.h"
#include "Game/AI/cAIBrain.h"

// FUNCTION: 0x10BECE80
bool State_PatrolBase::UnknownVirtual9bb()
{
    return !m_Brain->m_WatchesPlayer;
}
