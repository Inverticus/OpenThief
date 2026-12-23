#include "Game/AI/cTacticWeaponHolster.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10BD9780
cTacticWeaponHolster::cTacticWeaponHolster(cAIBrain* Brain, cAIStateFactory* Factory)
    : State(Brain, Factory)
{
}

// FUNCTION: 0x10BD97B0
void cTacticWeaponHolster::NotifyDeactivated()
{
    Virtuals(m_Brain->GetPawn()->GetPawn())->SetHeldItem(0, 0);
}
