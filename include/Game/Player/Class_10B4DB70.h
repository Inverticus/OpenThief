#ifndef GAME_PLAYER_CLASS_10B4DB70_H
#define GAME_PLAYER_CLASS_10B4DB70_H

#include "Core/Core.h"

// The data of message 0x4B, which the player's fatal strike sends to its victim.
class Class_10B4DB70
{
public:
    Class_10B4DB70(const FVector& First, const FVector& Second);

    FVector Unknown00;
    FVector Unknown0C;
};

#endif // GAME_PLAYER_CLASS_10B4DB70_H
