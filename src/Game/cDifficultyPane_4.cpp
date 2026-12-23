// Game/cDifficultyPane_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10B6BBD0_190.h"
#include "Game/Class_10B6BBD0_198.h"

class Class_1098E330;

bool FUN_10abe130(Class_1098E330* A);

class Class_10B6BBD0_150
{
public:
    char Unknown00[4];
    Class_1098E330* Unknown04;
    char Unknown08[4];
    Class_1098E330* Unknown0C;
};

class Class_10F3A3D8
{
public:
    char Unknown000[0x150];
    Class_10B6BBD0_150* Unknown150;
};

extern Class_10F3A3D8* DAT_10f3a3d8;

class cDifficultyPane
{
public:
    UNKNOWN_VIRTUALS(0, 47);
    virtual void Virtual47();
    UNKNOWN_VIRTUALS(48, 8);
    virtual void FUN_10b6bbd0(int A);
    void FUN_10b77ee0(int A);

    char Unknown04[0x18C];
    Class_10B6BBD0_190* Unknown190;
    char Unknown194[4];
    Class_10B6BBD0_198* Unknown198;
    int m_Mode;
};

// FUNCTION: 0x10B6BBD0 ?FUN_10b6bbd0@cDifficultyPane@@UAEXH@Z
void cDifficultyPane::FUN_10b6bbd0(int A)
{
    Class_1098E330* Obj;
    bool Flag;
    switch (m_Mode)
    {
    case 0:
        Obj = DAT_10f3a3d8->Unknown150->Unknown04;
        break;
    case 1:
        Obj = DAT_10f3a3d8->Unknown150->Unknown0C;
        break;
    default:
        Obj = 0;
        break;
    }
    if (Obj)
        Flag = !FUN_10abe130(Obj);
    else
        Flag = true;
    Unknown190->Virtual47(Flag);
    FUN_10b77ee0(A);
    if (Unknown190)
        Unknown190->Virtual56(A);
    if (Unknown198)
        Unknown198->Virtual56(0);
}
