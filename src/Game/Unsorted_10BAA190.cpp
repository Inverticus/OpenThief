// Game/Unsorted_10BAA190.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_1098E330
{
public:
    UNKNOWN_VIRTUALS(0, 85);
    virtual int Virtual85();

    int GetPropertyValue(int Id, int* Out);

    char Pad04[0x74];
    unsigned char Unknown78;
};

// FUNCTION: 0x10BAA1B0 ?FUN_10baa1b0@@YAPAVClass_1098E330@@PAV1@@Z
Class_1098E330* FUN_10baa1b0(Class_1098E330* Obj)
{
    Class_1098E330* Found;
    if (Obj != 0)
    {
        if (Obj->Unknown78 & 4)
        {
            if (Obj->Virtual85() == 0)
                return Obj;
            Found = 0;
            Obj->GetPropertyValue(0x2047b, (int*)&Found);
            if (Found && (Found->Unknown78 & 4))
                return Found;
        }
        else
        {
            Found = 0;
            Obj->GetPropertyValue(0x2047b, (int*)&Found);
            if (Found && (Found->Unknown78 & 4))
                return Found;
        }
    }
    return 0;
}
