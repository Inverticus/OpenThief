#ifndef GAME_AI_CPLAYMOTIONCOMMAND_H
#define GAME_AI_CPLAYMOTIONCOMMAND_H

#include "Game/AI/cAnimPlayback.h"
#include "Game/AI/cLocomotionCommand.h"

// One animation played in place.
class cPlayMotionCommand : public cLocomotionCommand, public cAnimPlayback
{
};

#endif // GAME_AI_CPLAYMOTIONCOMMAND_H
