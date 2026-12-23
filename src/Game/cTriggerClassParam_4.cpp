// Game/cTriggerClassParam_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cString.h"
#include "Game/Class_1096C8D0.h"
#include "Game/cTriggerClassParam.h"
#include "Game/Struct_10A89290.h"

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

class Class_10A89290_Member
{
public:
    UNKNOWN_VIRTUALS(0, 25);
    virtual cString Virtual25();
};

extern Class_1096C8D0* DAT_10f3a1d4;

// FUNCTION: 0x10A89290 ?FUN_10a89290@cTriggerClassParam@@UAE?AVcString@@XZ
cString cTriggerClassParam::FUN_10a89290()
{
    Class_1096C8D0* Holder = DAT_10f3a1d4;
    Class_10A89290_Member* Obj;
    if (Holder->Unknown04 == 0)
        Obj = (Class_10A89290_Member*)UObject::GObjObjects(Holder->Unknown08);
    else
        Obj = Holder->Unknown10->Unknown08;
    return Obj->Virtual25();
}
