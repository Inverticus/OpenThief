// Game/Class_10E5B2C0_11.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 78);
    virtual void FUN_109e3950(void* NewObject);

    void FUN_10a51db0();

    char Unknown04[0x100];
    void* Unknown104;
};

// FUNCTION: 0x109E3950 ?FUN_109e3950@Class_10E5B2C0@@UAEXPAX@Z
void Class_10E5B2C0::FUN_109e3950(void* NewObject)
{
    FUN_10a51db0();
    Unknown104 = NewObject;
}
