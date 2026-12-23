#include "Game/AI/cStateMeleeCombat.h"

// FUNCTION: 0x10BF70E0
void cStateMeleeCombat::ResetStrafes()
{
    m_StrafeCount = 0;
    m_MaxStrafes = ChooseStrafeCount();
}
