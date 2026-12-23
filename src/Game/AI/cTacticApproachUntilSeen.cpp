#include "Game/AI/cTacticApproachUntilSeen.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAITarget.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10BDB620
cTacticApproachUntilSeen::cTacticApproachUntilSeen(cAIBrain* Brain, cAIStateFactory* Factory, State* Combat,
    int MoveFlags)
    : cTactic(Brain, Factory, Combat), m_MoveFlags(MoveFlags), m_IsWaiting(false), m_SeenCount(0), m_WaitEnd(0.0f)
{
}

// FUNCTION: 0x10BDAF30
void cTacticApproachUntilSeen::Unknown00()
{
    cAITarget* Target = m_Brain->GetTarget();
    if (Target && !Target->IsVisible())
        Target->FUN_10bff240(true);
    PopState();
}

// FUNCTION: 0x10BDAF60
void cTacticApproachUntilSeen::NotifyDeactivated()
{
    cAITarget* Target = m_Brain->GetTarget();
    if (Target && Target->IsActive() && !Target->IsVisible())
        Target->FUN_10bff240(true);
}

// FUNCTION: 0x10BDB670
void cTacticApproachUntilSeen::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    Ar.Serialize(&m_MoveFlags, sizeof(m_MoveFlags));
    Ar.Serialize(&m_IsWaiting, sizeof(m_IsWaiting));
    Ar << m_Destination;
    Ar.Serialize(&m_WaitEnd, sizeof(m_WaitEnd));
}

// FUNCTION: 0x10BDED50
void cTacticApproachUntilSeen::NotifyActivated(bool Resumed)
{
    GetMovement();
    cAITarget* Target = m_Brain->GetTarget();
    if (Target && Target->GetActor())
    {
        MoveTo(Target->GetActor()->Location, m_MoveFlags);
        return;
    }
    PopState();
}
