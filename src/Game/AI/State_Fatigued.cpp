#include "Game/AI/BarkLine.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/State_Fatigued.h"
#include "Game/AI/cAIBrain.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10BCC9E0
void State_Fatigued::NotifyActivated(bool Resumed)
{
    m_Brain->PlayFacialExpression(PROP_Face_FatiguedExpressions);
    MovementController* Movement = GetMovement();
    Movement->SetCommand(0, true);

    BarkLine Line("+fatigue:episode");
    Class_10BFF460* Evidence = m_Brain->FUN_10bbb410();
    if (Evidence && Evidence->FUN_10bff330())
        Line += BarkLine(",?evidence:clearly_seen");

    {
        cString Text("");
        Speak(&Line, 0x14, 2, &Text, true);
    }
}

// FUNCTION: 0x10BCBDE0
void State_Fatigued::NotifyDeactivated()
{
    m_Brain->FUN_10bb86b0(0.5f);
}

// FUNCTION: 0x10BCBDF0
void State_Fatigued::NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType,
    float Damage)
{
    m_Brain->FUN_10bb7e30();
    State::NotifyDamaged(Location, Direction, Unknown, StimulusType, Damage);
    PopState();
}
