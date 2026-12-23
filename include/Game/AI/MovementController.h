#ifndef GAME_AI_MOVEMENTCONTROLLER_H
#define GAME_AI_MOVEMENTCONTROLLER_H

#include "Core/Core.h"
#include "Core/VTable.h"
#include "Game/AI/cMoveParams.h"

class MoveCommand;
class PawnWrapper;
class cMotionController;

// Moves an AI's pawn: it runs the motions the states start.
class MovementController
{
public:
    MovementController(PawnWrapper* Pawn);
    ~MovementController();

    virtual void Unknown00(int);
    virtual void Serialize(FArchive& Ar);

    cMotionController* GetMotionController();

    MoveCommand* GetCommand();
    bool GetCurrentPoint(FVector* Destination); // where the order leads; false without one
    cMoveParams GetDefaultParams();      // the parameters its orders start from
    int FUN_10bf79d0();                 // the motion the pawn walks with
    void SetCommand(MoveCommand* Command, int Unknown); // deletes the old one; 0 to stop
    void FUN_10bf7920();

    char Unknown04[0x8];
    MoveCommand* m_Command;             // 0x0C
    cMotionController* m_MotionController; // 0x10
    PawnWrapper* m_Pawn;                // 0x14
    char Unknown18[0x28];
};

#endif // GAME_AI_MOVEMENTCONTROLLER_H
