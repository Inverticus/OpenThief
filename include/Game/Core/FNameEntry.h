#ifndef GAME_CORE_FNAMEENTRY_H
#define GAME_CORE_FNAMEENTRY_H

#include "Game/Core/FNamedArray.h"

// One name of the name table.
class FNameEntry
{
public:
    FNameEntry();

    char Unknown00[0x10];
    FNamedArray m_Concretes;            // 0x10
};

#endif // GAME_CORE_FNAMEENTRY_H
