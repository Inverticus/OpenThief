#ifndef GAME_WORLD_CLOCKSYSTEM_H
#define GAME_WORLD_CLOCKSYSTEM_H

class AActor;

class cLockSystem
{
public:
    bool IsLastTumbler(AActor* Lock);
    void Unlock(AActor* Lock);
};

#endif // GAME_WORLD_CLOCKSYSTEM_H
