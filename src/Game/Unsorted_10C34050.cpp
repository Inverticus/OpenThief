// Game/Unsorted_10C34050.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C49740.h"
#include "Game/Entry_10C32C30.h"
#include "Game/Struct_10C32C30.h"
#include "Game/Class_10C341B0.h"
#include "Game/Object_10C2F4F0.h"

class Class_10C341B0_Unknown08
{
public:
    UNKNOWN_VIRTUALS(0, 10);
    virtual bool Virtual10();
};

class Class_10C341B0_UnknownA8
{
public:
    char Unknown00[0x8];
    int Unknown08;
};

// FUNCTION: 0x10C341B0 ?FUN_10c341b0@Class_10C341B0@@QAEHXZ
int Class_10C341B0::FUN_10c341b0()
{
    Entry_10C32C30* Value;
    int Key;
    if (UnknownA8)
    {
        int Cur = UnknownA8->Unknown08;
        if (Cur)
        {
            if (((Class_10C341B0_Unknown08*)Cur)->Virtual10())
            {
                Key = Cur;
                Entry_10C32C30* Found = UnknownB0.FUN_10c49740(&Key, &Value) ? Value : 0;
                Struct_10C32C30* Obj = Found->Unknown00;
                if (Obj)
                {
                    int Next = Obj->Unknown08;
                    if (Next && ((Class_10C341B0_Unknown08*)Next)->Virtual10())
                        return -1;
                }
                return FUN_10c2f4f0(Cur)->Virtual15() == 0;
            }
        }
    }
    return 0;
}
