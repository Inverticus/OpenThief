// Game/Unsorted_10B6B970.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cRadioWindow.h"
#include "Game/Class_10B78320.h"
#include "Game/Class_10B6BD50.h"
#include "Game/Class_10B6BBD0_190.h"
#include "Game/Class_10B6BBD0_198.h"
#include "Game/Data_10B66060.h"

class Class_1098E330;

class Data_10B66060;

bool FUN_10abe130(Class_1098E330* A);

struct Struct_10B6B970_150
{
    char Unknown00[4];
    Class_1098E330* Unknown04;
    Data_10B66060* Unknown08;
    Class_1098E330* Unknown0C;
    Data_10B66060* Unknown10;
};

class Class_10F3A3D8
{
public:
    char Unknown000[0x150];
    Struct_10B6B970_150* Unknown150;
};

extern Class_10F3A3D8* DAT_10f3a3d8;

class cDifficultyPane
{
public:
    UNKNOWN_VIRTUALS(0, 47);
    virtual void Virtual47();
    UNKNOWN_VIRTUALS(48, 8);
    virtual void FUN_10b6bbd0(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 50);
    virtual void FUN_10b6b970();

    void FUN_10b77ee0(int A);

    char Unknown04[0x18C];
    Class_10B6BBD0_190* Unknown190;
    char Unknown194[4];
    Class_10B6BBD0_198* Unknown198;
    int m_Mode;
};

// FUNCTION: 0x10B6B970 ?FUN_10b6b970@cDifficultyPane@@UAEXXZ
void cDifficultyPane::FUN_10b6b970()
{
    ((Class_10B78320*)this)->FUN_10b78320();
    if (Unknown190)
    {
        Data_10B66060* Value;
        switch (m_Mode)
        {
        case 0:
            Value = DAT_10f3a3d8->Unknown150->Unknown08;
            break;
        case 1:
            Value = DAT_10f3a3d8->Unknown150->Unknown10;
            break;
        default:
            Value = 0;
            break;
        }
        Class_1098E330* Obj;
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
        bool Flag;
        if (Obj)
            Flag = !FUN_10abe130(Obj);
        else
            Flag = true;
        Unknown190->Virtual47(Flag);
        int Index = 1;
        if (Value)
            Index = Value->Unknown174;
        ((cRadioWindow*)Unknown190)->SetSelectedIndex(Index);
    }
    if (Unknown198)
    {
        Unknown198->Virtual70(0);
        Unknown198->Virtual56(0);
    }
}
