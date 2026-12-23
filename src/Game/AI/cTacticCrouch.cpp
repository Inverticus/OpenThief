#include "Game/AI/cTacticCrouch.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAITarget.h"

// FUNCTION: 0x10BDB480
cTacticCrouch::cTacticCrouch(cAIBrain* Brain, cAIStateFactory* Factory, State* Combat)
    : cTactic(Brain, Factory, Combat)
{
}

// FUNCTION: 0x10BDAEB0
void cTacticCrouch::Update()
{
    if (m_Combat)
        m_Combat->Update();

    cAITarget* Target = m_Brain->GetTarget();
    if (!Target || !Target->IsActive() || !GetMovement()->GetCommand())
        PopState();
}
