// Game/Class_10E5B2C0_10.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 77);
    virtual void FUN_109e3930(void* NewObject);

    void FUN_10a51d90();

    char Unknown04[0xFC];
    void* Unknown100;
};

// FUNCTION: 0x109E3930 ?FUN_109e3930@Class_10E5B2C0@@UAEXPAX@Z
void Class_10E5B2C0::FUN_109e3930(void* NewObject)
{
    FUN_10a51d90();
    Unknown100 = NewObject;
}
