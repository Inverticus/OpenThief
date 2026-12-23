#ifndef GAME_CORE_CLASS_10E5BC44_H
#define GAME_CORE_CLASS_10E5BC44_H

#include "Game/Core/cIntArray.h"

// The engine system every pawn's wrapper keeps a pointer to.
class Class_10E5BC44
{
public:
    char Unknown00[0x1C];
    cIntArray Unknown1C;                // 0x1C  numbers looked up before an alert goes on
    cIntArray Unknown28;                // 0x28  pawns that the number 0x59 picks out
};

#endif // GAME_CORE_CLASS_10E5BC44_H
