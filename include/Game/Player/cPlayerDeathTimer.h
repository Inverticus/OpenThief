#ifndef GAME_PLAYER_CPLAYERDEATHTIMER_H
#define GAME_PLAYER_CPLAYERDEATHTIMER_H

class APawn;

// The time between the player's death and the end of the mission.
class cPlayerDeathTimer
{
public:
    cPlayerDeathTimer();
    virtual ~cPlayerDeathTimer();

    void Start(APawn* Player);
    void Tick(float DeltaTime);
    int IsRunning();
    void Expire();                      // now, if it runs

    APawn* m_Player;                    // 0x04
    float m_TimeLeft;                   // 0x08, seconds; 0 when it does not run
};

#endif // GAME_PLAYER_CPLAYERDEATHTIMER_H
