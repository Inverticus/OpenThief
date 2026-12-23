#ifndef GAME_AI_MOVEMENTCONTROLLER_H
#define GAME_AI_MOVEMENTCONTROLLER_H

#include "Core/Core.h"
#include "Core/VTable.h"
#include "Game/AI/cMotionCallback.h"
#include "Game/AI/cMoveParams.h"
#include "Game/Core/cMessageRouter.h"

class MoveCommand;
class PawnWrapper;
class cMotionController;

// What MovementController is besides a listener.
class cMovementBase
{
public:
    virtual void Unknown00(int);
    virtual void Serialize(FArchive& Ar);
};

// Moves an AI's pawn: it runs the motions the states start.
class MovementController : public cMovementBase, public cMotionCallback, public cMessageListener
{
public:
    MovementController(PawnWrapper* Pawn);
    ~MovementController();

    virtual void Serialize(FArchive& Ar);
    virtual void OnMoveToReached();
    virtual void OnTurnToReached(const FVector& Target, float Tolerance);
    virtual void OnMotionEnd(int Motion, FName Anim);
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

    cMotionController* GetMotionController();

    MoveCommand* GetCommand();
    bool GetCurrentPoint(FVector* Destination); // where the order leads; false without one
    cMoveParams GetDefaultParams();      // the parameters its orders start from
    int FUN_10bf79d0();                 // the motion the pawn walks with
    void SetCommand(MoveCommand* Command, int Unknown); // deletes the old one; 0 to stop
    void FUN_10bf7920();
    void HandleLinkRemoved(UObject* Sender, cMessageKey* Key, void* Data); // Data: a pointer to the link

    MoveCommand* m_Command;             // 0x0C
    cMotionController* m_MotionController; // 0x10
    PawnWrapper* m_Pawn;                // 0x14
    char Unknown18[0x28];
};

#endif // GAME_AI_MOVEMENTCONTROLLER_H
