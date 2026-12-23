#include "Game/AI/MovementController.h"

#include "Engine/EngineClasses.h"
#include "Game/AI/MoveCommand.h"
#include "Game/AI/PawnWrapper.h"

// FUNCTION: 0x10BF7990
bool MovementController::GetCurrentPoint(FVector* Destination)
{
    if (!m_Command)
        return false;
    bool Result = m_Command->GetCurrentPoint(*Destination);
    Destination->Z = m_Pawn->GetPawn()->Location.Z;
    return Result;
}

// FUNCTION: 0x10BF8C90
void MovementController::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Message == MSG_LinkRemoved)
        HandleLinkRemoved(Sender, Key, Data);
}
