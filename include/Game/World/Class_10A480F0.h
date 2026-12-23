#ifndef GAME_WORLD_CLASS_10A480F0_H
#define GAME_WORLD_CLASS_10A480F0_H

#include "Game/Core/FCoords.h"

// Two values and a set of coordinates; starts empty, with the axes of the world.
struct Class_10A480F0
{
    Class_10A480F0();

    int Unknown00;
    int Unknown04;
    FCoords m_Coords;                   // 0x08
};

#endif // GAME_WORLD_CLASS_10A480F0_H
