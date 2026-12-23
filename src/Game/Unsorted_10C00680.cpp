// Game/Unsorted_10C00680.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_1098E330
{
public:
    UNKNOWN_VIRTUALS(0, 85);
    virtual int Virtual85();

    int GetPropertyValue(int Id, int* Out);
};

// FUNCTION: 0x10C006D0 ?FUN_10c006d0@@YA_NPAVClass_1098E330@@@Z
bool FUN_10c006d0(Class_1098E330* Obj)
{
    if (Obj->Virtual85())
        return false;
    int Value = 0;
    if (Obj->GetPropertyValue(0x40800649, &Value) && Value)
        return false;
    return true;
}
