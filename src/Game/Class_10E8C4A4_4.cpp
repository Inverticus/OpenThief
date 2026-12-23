// Game/Class_10E8C4A4_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cString.h"
#include "Game/Class_10E8C4A4_Member.h"

class Class_1096C8D0;

class Class_10E8C4A4
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual cString GetName();
    UNKNOWN_VIRTUALS(4, 4);
    virtual cString GetObjectName();
    virtual bool FUN_10c129b0();

    Class_1096C8D0* Unknown04;
    Class_10E8C4A4_Member* Unknown08;
};

// FUNCTION: 0x10C12CC0 ?GetName@Class_10E8C4A4@@UAE?AVcString@@XZ
cString Class_10E8C4A4::GetName()
{
    if (Unknown08)
        return Unknown08->Virtual25();
    return cString(DAT_10e47660);
}
