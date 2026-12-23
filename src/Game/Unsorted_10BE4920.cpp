// Game/Unsorted_10BE4920.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10DBD510.h"

class Class_10E96810
{
public:
    UNKNOWN_VIRTUALS(0, 61);
    virtual char FUN_10be4a60();
    UNKNOWN_VIRTUALS(62, 11);
    virtual bool Virtual73();
};

struct Struct_10BE4980
{
    char Unknown00[8];
    Class_10DBD510* Unknown08;
};

class cYellowAlert
{
public:
    bool FUN_10be4980();

    char Unknown00[4];
    Struct_10BE4980* Unknown04;
};

// FUNCTION: 0x10BE4980 ?FUN_10be4980@cYellowAlert@@QAE_NXZ
bool cYellowAlert::FUN_10be4980()
{
    int Value = Unknown04->Unknown08->FUN_10dbd510(0x42000585)->FUN_10bbdb80();
    if (Value > 0 && Value <= 2)
        return true;
    return false;
}

// FUNCTION: 0x10BE4A60 ?FUN_10be4a60@Class_10E96810@@UAEDXZ
char Class_10E96810::FUN_10be4a60()
{
    return !Virtual73();
}
