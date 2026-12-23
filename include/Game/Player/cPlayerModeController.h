#ifndef GAME_PLAYER_CPLAYERMODECONTROLLER_H
#define GAME_PLAYER_CPLAYERMODECONTROLLER_H

#include "Core/VTable.h"

class cPlayerAnimator;

// Base of the controllers that take over the player for one activity, like picking a lock.
class cPlayerModeController
{
public:
    UNKNOWN_VIRTUALS(0, 15);

    cPlayerAnimator* GetAnimator();

    char Unknown04[8];
    cPlayerAnimator* m_Animator;        // 0x0C
    int m_State;                        // 0x10
    char Unknown14[8];
};

#endif // GAME_PLAYER_CPLAYERMODECONTROLLER_H
