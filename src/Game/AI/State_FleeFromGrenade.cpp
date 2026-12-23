#include "Game/AI/State_FleeFromGrenade.h"
#include "Game/AI/BarkLine.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cActorSerializer.h"
#include "Game/Core/Class_10BEA1A0.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/cEngineSystems.h"

// FUNCTION: 0x10BE9B80
State_FleeFromGrenade::State_FleeFromGrenade(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Grenade)
    : State(Brain, Factory), m_Grenade(Grenade)
{
}

// FUNCTION: 0x10BE9BB0
EStateType State_FleeFromGrenade::GetType()
{
    return STATE_FLEE_FROM_GRENADE;
}

// FUNCTION: 0x10BE9BC0
int State_FleeFromGrenade::GetEnabledProperty()
{
    return PROP_StateEnabled_FleeFromGrenade;
}

// FUNCTION: 0x10BE9D00
void State_FleeFromGrenade::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &m_Grenade);
    Ar.Serialize(&m_Distance, 4);
}

// FUNCTION: 0x10BEA1A0
void State_FleeFromGrenade::NotifyActivated(bool Resumed)
{
    if (!m_Grenade)
    {
        PopState();
        return;
    }
    BarkLine Line("");
    Line = BarkLine("+generic:startled");
    {
        cString Name("");
        Speak(&Line, 0x1E, 8, &Name, true);
    }
    GetMovement()->SetCommand(0, true);
    m_Distance = 160.0f;
    Class_10BEA1A0_Entry* Entry = GEngineSystems->UnknownC0->Unknown04(m_Grenade);
    if (Entry)
        m_Distance = Entry->Unknown0C(m_Grenade, 0, m_Brain->m_Pawn->GetPawn());
}
