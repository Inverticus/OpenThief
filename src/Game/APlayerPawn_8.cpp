// Game/APlayerPawn_8.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A46770.h"

class APlayerPawn
{
public:
    UNKNOWN_VIRTUALS(0, 115);
    virtual void ClearGoals();

    char Unknown04[0x204];
    Class_10A46770 Unknown208;
};

// FUNCTION: 0x10A46A80 ?ClearGoals@APlayerPawn@@UAEXXZ
void APlayerPawn::ClearGoals()
{
    Unknown208.Empty(0);
}
