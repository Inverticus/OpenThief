// Game/Unsorted_10C00680_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_1098E330
{
public:
    UNKNOWN_VIRTUALS(0, 35);
    virtual int Virtual35();
    UNKNOWN_VIRTUALS(36, 49);
    virtual int Virtual85();

    int GetPropertyValue(int Id, int* Out);
};

// FUNCTION: 0x10C00680 ?FUN_10c00680@@YA_NPAX@Z
bool FUN_10c00680(void* Ptr)
{
    Class_1098E330* Obj = (Class_1098E330*)Ptr;
    if (Obj->Virtual85())
        return false;
    if (Obj->Virtual35())
        return true;
    int Value = 0;
    if (Obj->GetPropertyValue(0x40800649, &Value) && Value)
        return false;
    return true;
}
