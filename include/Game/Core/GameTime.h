#ifndef GAME_CORE_GAMETIME_H
#define GAME_CORE_GAMETIME_H

// The time of the game in seconds.
double GetTimeSeconds();

// The computer's clock in seconds, which a pause does not stop.
double GetRealTimeSeconds();

// The scaled seconds the current frame advances the game.
float GetFrameDeltaTime();

#endif // GAME_CORE_GAMETIME_H
