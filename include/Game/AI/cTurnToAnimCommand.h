#ifndef GAME_AI_CTURNTOANIMCOMMAND_H
#define GAME_AI_CTURNTOANIMCOMMAND_H

#include "Game/AI/cAnimPlayback.h"
#include "Game/AI/cLocomotionCommand.h"

// A turn towards a direction.
class cTurnToCommand : public cLocomotionCommand
{
public:
    UNKNOWN_VIRTUALS(20, 3);
    virtual const FVector& GetTarget();
    UNKNOWN_VIRTUALS(24, 3);
    virtual float GetTolerance();
    UNKNOWN_VIRTUALS(28, 1);
    virtual bool IsFacingTarget();

    char Unknown1C[0x20];
};

class cTurnToAnimCommand : public cTurnToCommand, public cAnimPlayback
{
};

#endif // GAME_AI_CTURNTOANIMCOMMAND_H
