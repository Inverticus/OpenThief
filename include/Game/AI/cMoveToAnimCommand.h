#ifndef GAME_AI_CMOVETOANIMCOMMAND_H
#define GAME_AI_CMOVETOANIMCOMMAND_H

#include "Game/AI/cAnimPlayback.h"
#include "Game/AI/cLocomotionCommand.h"

// A walk to a point, finished when the pawn is within range of it.
class cMoveToCommand : public cLocomotionCommand
{
public:
    UNKNOWN_VIRTUALS(20, 4);
    virtual bool IsInRange();

    char Unknown1C[0x14];
};

class cMoveToAnimCommand : public cMoveToCommand, public cAnimPlayback
{
};

#endif // GAME_AI_CMOVETOANIMCOMMAND_H
