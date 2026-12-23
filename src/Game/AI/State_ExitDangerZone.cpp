#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/State_ExitDangerZone.h"
#include "Game/AI/cAIBrain.h"
#include "Game/Core/FArchive.h"
#include "Game/World/cDangerZones.h"

// FUNCTION: 0x10BCB770
State_ExitDangerZone::State_ExitDangerZone(cAIBrain* Brain, cAIStateFactory* Factory)
    : State(Brain, Factory)
{
    m_Origin = m_Brain->m_Pawn->GetPawn()->Location;
}

// FUNCTION: 0x10BCB7F0
void State_ExitDangerZone::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    Ar << m_Origin;
}

// FUNCTION: 0x10BCB810
int State_ExitDangerZone::GetEnabledProperty()
{
    return PROP_StateEnabled_ExitDangerZone;
}

// FUNCTION: 0x10BCE760
void State_ExitDangerZone::Update()
{
    if (!GetMovement()->GetCommand())
    {
        if (!GetDangerZones()->Contains(&m_Brain->m_Pawn->GetPawn()->Location, 80.0f))
            PopState();
        else
            FUN_10bce210();
    }
}
