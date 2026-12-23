#ifndef GAME_AI_CLOCOMOTIONCOMMAND_H
#define GAME_AI_CLOCOMOTIONCOMMAND_H

#include "Core/Core.h"
#include "Core/VTable.h"

class cMoveToAnimCommand;
class cTurnToAnimCommand;

// One entry of the animation controller's queue: walk somewhere, turn, or play an animation.
class cLocomotionCommand
{
public:
    enum EType
    {
        TYPE_MoveToAnim = 0,
        TYPE_TurnToAnim = 1,
        TYPE_PlayMotion = 2
    };

    virtual ~cLocomotionCommand();
    UNKNOWN_VIRTUALS(1, 2);
    virtual void Update(float DeltaTime);
    UNKNOWN_VIRTUALS(4, 1);
    virtual int GetType();              // an EType
    virtual int GetMotion();
    UNKNOWN_VIRTUALS(7, 1);
    virtual void Start();
    virtual void Stop();
    virtual bool IsActive();
    UNKNOWN_VIRTUALS(11, 1);
    virtual cMoveToAnimCommand* AsMoveToAnim();
    UNKNOWN_VIRTUALS(13, 1);
    virtual cTurnToAnimCommand* AsTurnToAnim();
    UNKNOWN_VIRTUALS(15, 5);

    char Unknown04[0x18];
};

#endif // GAME_AI_CLOCOMOTIONCOMMAND_H
