// Game/Class_10E5B2C0_12.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 79);
    virtual void FUN_109e3970(void* NewObject);

    void FUN_10a51dd0();

    char Unknown04[0x104];
    void* Unknown108;
};

// FUNCTION: 0x109E3970 ?FUN_109e3970@Class_10E5B2C0@@UAEXPAX@Z
void Class_10E5B2C0::FUN_109e3970(void* NewObject)
{
    FUN_10a51dd0();
    Unknown108 = NewObject;
}
