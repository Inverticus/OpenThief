// Game/Class_10E7C178_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cString.h"
#include "Game/Class_10E7C178.h"

template <class T> class TArray
{
public:
    T& operator()(int i) { return Data[i]; }

    T* Data;
    int ArrayNum;
    int ArrayMax;
};

class UObject
{
public:
    static TArray<UObject*> GObjObjects;
};

class Class_10B34BE0_Member
{
public:
    UNKNOWN_VIRTUALS(0, 25);
    virtual cString Virtual25();
};

struct Struct_10B34BE0
{
    char Unknown00[8];
    Class_10B34BE0_Member* Unknown08;
};

class Class_1096C8D0
{
public:
    char Unknown00[4];
    int Unknown04;
    int Unknown08;
    char Unknown0C[4];
    Struct_10B34BE0* Unknown10;
};

extern Class_1096C8D0* DAT_10ff3818;

// FUNCTION: 0x10B34BE0 ?GetCurrent@Class_10E7C178@@UAE?AVcString@@XZ
cString Class_10E7C178::GetCurrent()
{
    Class_1096C8D0* Holder = DAT_10ff3818;
    Class_10B34BE0_Member* Obj;
    if (Holder->Unknown04 == 0)
        Obj = (Class_10B34BE0_Member*)UObject::GObjObjects(Holder->Unknown08);
    else
        Obj = Holder->Unknown10->Unknown08;
    return Obj->Virtual25();
}
