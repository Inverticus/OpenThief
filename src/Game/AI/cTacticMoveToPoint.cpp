#include "Game/AI/cTacticMoveToPoint.h"
#include "Game/AI/MovementController.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10BDB590
cTacticMoveToPoint::cTacticMoveToPoint(cAIBrain* Brain, cAIStateFactory* Factory, State* Combat,
    const FVector& Point, int MoveFlags)
    : cTactic(Brain, Factory, Combat), m_Point(Point), m_MoveFlags(MoveFlags)
{
}

// FUNCTION: 0x10BDAF10
void cTacticMoveToPoint::Unknown00()
{
    PopState();
}

// FUNCTION: 0x10BDAF20
void cTacticMoveToPoint::NotifyHitWall(FVector* Unknown)
{
    PopState();
}

// FUNCTION: 0x10BDB0F0
void cTacticMoveToPoint::Update()
{
    if (!GetMovement()->GetCommand())
        PopState();
}

// FUNCTION: 0x10BDB5F0
void cTacticMoveToPoint::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    Ar << m_Point;
    Ar.Serialize(&m_MoveFlags, sizeof(m_MoveFlags));
}
