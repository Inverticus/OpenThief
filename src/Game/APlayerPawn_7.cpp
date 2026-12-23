// Game/APlayerPawn_7.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

struct Struct_10A465C0
{
    char Unknown00[0x30];
};

class APlayerPawn
{
public:
    UNKNOWN_VIRTUALS(0, 112);
    virtual Struct_10A465C0* GetGoal(int Index);

    char Unknown04[0x204];
    Struct_10A465C0* Unknown208;
    int Unknown20C;
};

// FUNCTION: 0x10A465C0 ?GetGoal@APlayerPawn@@UAEPAUStruct_10A465C0@@H@Z
Struct_10A465C0* APlayerPawn::GetGoal(int Index)
{
    if (Index >= 0 && Index < Unknown20C)
        return &Unknown208[Index];
    return 0;
}
