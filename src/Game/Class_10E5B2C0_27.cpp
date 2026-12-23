// Game/Class_10E5B2C0_27.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 41);
    virtual Class_10E5B2C0* Virtual41();
    UNKNOWN_VIRTUALS(42, 21);
    virtual void PropagateFlag2ToParents();
    virtual bool Virtual64(int A);
    virtual void Virtual65(int A);
};

// FUNCTION: 0x10A528D0 ?PropagateFlag2ToParents@Class_10E5B2C0@@UAEXXZ
void Class_10E5B2C0::PropagateFlag2ToParents()
{
    if (Virtual64(2) && Virtual41())
    {
        Virtual41()->Virtual65(2);
        Virtual41()->PropagateFlag2ToParents();
    }
}
