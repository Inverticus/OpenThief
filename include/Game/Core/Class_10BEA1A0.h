#ifndef GAME_CORE_CLASS_10BEA1A0_H
#define GAME_CORE_CLASS_10BEA1A0_H

#include "Core/VTable.h"

class AActor;
class APawn;

// What the manager below knows of an actor.
class Class_10BEA1A0_Entry
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual float Unknown0C(AActor* Actor, int Unknown, APawn* Pawn); // how far to get from it
};

// The engine system that answers that.
class Class_10BEA1A0
{
public:
    virtual void Unknown00();
    virtual Class_10BEA1A0_Entry* Unknown04(AActor* Actor); // 0 when it has none
};

#endif // GAME_CORE_CLASS_10BEA1A0_H
