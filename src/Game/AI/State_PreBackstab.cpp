#include "Game/AI/State_PreBackstab.h"
#include "Game/Core/FArchive.h"
#include "Game/World/eStimulusType.h"

// FUNCTION: 0x10BCE9F0
State_PreBackstab::State_PreBackstab(cAIBrain* Brain, cAIStateFactory* Factory, const FVector& Location)
    : State(Brain, Factory), m_Location(Location), Unknown4C(false)
{
}

// FUNCTION: 0x10BCEA30
void State_PreBackstab::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    Ar << m_Location;
    Ar.Serialize(&Unknown4C, 1);
}

// FUNCTION: 0x10BCEA60
void State_PreBackstab::Update()
{
    FaceLocation(m_Location, 0.0f);
}

// FUNCTION: 0x10BCEA70
bool State_PreBackstab::CanBeTakenDownBy(cHitInfo* Hit)
{
    return Hit->m_StimulusType == StimulusType_Blunt || Hit->m_StimulusType == StimulusType_T3Gas
        || Hit->m_StimulusType == StimulusType_UnbindingBlackjack;
}

// FUNCTION: 0x10BCEA90
bool State_PreBackstab::IsKilledByBackstab(cHitInfo* Hit)
{
    return Hit->m_StimulusType == StimulusType_Backstab;
}
