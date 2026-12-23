// Game/Class_10E83420.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B76190.h"

class Class_10B45CA0
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);
};

class Class_10E83420
{
public:
    virtual void Virtual0();
    void FUN_10b45ca0();

    char Unknown04[0x150];
    Class_10B76190* Unknown154;
    char Unknown158[4];
    Class_10B45CA0* Unknown15C;
    Class_10B45CA0* Unknown160;
};

// FUNCTION: 0x10B45CA0 ?FUN_10b45ca0@Class_10E83420@@QAEXXZ
void Class_10E83420::FUN_10b45ca0()
{
    if (Unknown154)
    {
        Unknown154->Virtual56(0);
        Unknown154->Virtual70(0);
        Unknown154->FUN_10b76190(0);
    }
    if (Unknown15C)
        Unknown15C->Virtual70(0);
    if (Unknown160)
        Unknown160->Virtual70(0);
}
