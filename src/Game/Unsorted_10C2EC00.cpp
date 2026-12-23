// Game/Unsorted_10C2EC00.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_109BC840.h"
#include "Game/Class_10BAA580.h"
#include "Game/Class_10C2EC00.h"
#include "Game/FArchive.h"

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 7);
    virtual void Virtual7();
    UNKNOWN_VIRTUALS(8, 9);
    virtual FVector FUN_10c2ec90(int A);

    char Unknown04[4];
    Class_10BAA580* Unknown08;
};

void FUN_10c11ff0(FArchive& Ar, int* Value);

// FUNCTION: 0x10C2EC00 ?Serialize@Class_10C2EC00@@QAEXAAVFArchive@@@Z
void Class_10C2EC00::Serialize(FArchive& Ar)
{
    Ar.Serialize(&Unknown04, 4);
    Ar.Serialize(&Unknown08, 4);
    FUN_10c11ff0(Ar, &Unknown00);
    Ar.Virtual7(&Unknown0C);
    Ar.Serialize(&Unknown14, 1);
    Ar.Serialize(&Unknown10, 4);
    Ar.Virtual7(&Unknown1C);
}

// FUNCTION: 0x10C2EC90 ?FUN_10c2ec90@cMotionControllerAnim@@UAE?AVFVector@@H@Z
FVector cMotionControllerAnim::FUN_10c2ec90(int A)
{
    FVector Result(0.0f, 0.0f, 0.0f);
    Unknown08->FUN_10baa580()->FUN_109bc160(A, &Result);
    return Result;
}
