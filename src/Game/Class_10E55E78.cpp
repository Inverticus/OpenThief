// Game/Class_10E55E78.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10978090.h"
#include "Game/Class_10C08940.h"

class Class_10E55E78
{
public:
    UNKNOWN_VIRTUALS(0, 24);
    virtual int FUN_10b0f4a0();

    char Unknown04[0x2C];
    Class_10978090* m_pAssociatedLink;
};

// FUNCTION: 0x10B0F4A0 ?FUN_10b0f4a0@Class_10E55E78@@UAEHXZ
int Class_10E55E78::FUN_10b0f4a0()
{
    if (m_pAssociatedLink && m_pAssociatedLink->FUN_10978090())
        return m_pAssociatedLink->FUN_10978090()->Virtual24();
    return -1;
}
