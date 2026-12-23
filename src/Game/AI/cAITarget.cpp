#include "Game/AI/cAITarget.h"

#include "Engine/EngineClasses.h"
#include "Game/AI/cEvidenceContainer.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/SumSegments.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10BFF210
cAITarget::cAITarget(cEvidenceContainer* Evidence, AActor* Actor) : m_Evidence(Evidence), m_Actor(Actor)
{
    Unknown10 = false;
}

// FUNCTION: 0x10BFF240
void cAITarget::FUN_10bff240(bool Value)
{
    Unknown10 = Value;
}

// FUNCTION: 0x10BFF250
float cAITarget::GetDistance()
{
    PawnWrapper* Pawn = m_Evidence->GetPawnWrapper();
    return Distance(Pawn->GetPawn()->Location, m_Actor.GetActor()->Location);
}

// FUNCTION: 0x10BFF280
AActor* cAITarget::GetActor()
{
    if (!m_Actor.GetActor())
        return 0;
    return m_Actor.GetActor();
}

// FUNCTION: 0x10BFF2A0
AActor* cAITarget::GetPawn()
{
    if (m_Actor.GetActor())
        return Cast<APawn>(m_Actor.GetActor());
    return 0;
}

// FUNCTION: 0x10BFF300
void cAITarget::Serialize(FArchive& Ar)
{
    m_Actor.Serialize(Ar);
    Ar.Serialize(&Unknown10, 1);
}

// FUNCTION: 0x10BFF330
bool cAITarget::IsVisible()
{
    AActor* Pawn = GetPawn();
    if (!Pawn)
        return false;
    return m_Evidence->GetPawnWrapper()->CanSee(Pawn, 0.0f, false);
}

// FUNCTION: 0x10BFF460
bool cAITarget::IsActive()
{
    AActor* Pawn = GetPawn();
    if (Pawn)
        return IsPawnActive(Pawn);
    return false;
}
