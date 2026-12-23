// Game/Unsorted_10C549A0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10AFCF40.h"
#include "Game/Class_10C55800.h"
#include "Game/SoundSimulator.h"
#include "Game/TimeManager.h"
#include "Game/Class_10C55090.h"

class Class_10C549E0_Object
{
public:
    UNKNOWN_VIRTUALS(0, 15);
    virtual int Virtual15(int Time);
};

struct Struct_10C549E0
{
    char Unknown00[8];
    Class_10C549E0_Object* Unknown08;
};

// FUNCTION: 0x10C549E0 ?CompareByTime@@YAHPAPAUStruct_10C549E0@@0@Z
int CompareByTime(Struct_10C549E0** A, Struct_10C549E0** B)
{
    Struct_10C549E0* ItemA = *A;
    Struct_10C549E0* ItemB = *B;
    int Time = TimeManager::Instance()->FUN_10afcf40();
    return ItemB->Unknown08->Virtual15(Time) - ItemA->Unknown08->Virtual15(Time);
}
