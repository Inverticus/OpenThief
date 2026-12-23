#ifndef GAME_PLAYER_CPLAYERDEATHTIMER_H
#define GAME_PLAYER_CPLAYERDEATHTIMER_H

class APawn;

// The time between the player's death and the end of the mission.
class cPlayerDeathTimer
{
public:
    void Start(APawn* Player);
};

#endif // GAME_PLAYER_CPLAYERDEATHTIMER_H
