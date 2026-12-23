// Game/cTriggerClassParam_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cString.h"

class Class_10A891F0_Member
{
public:
    UNKNOWN_VIRTUALS(0, 25);
    virtual cString Virtual25();
};

class cTriggerClassParam
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual cString GetTypeName();

    Class_10A891F0_Member* Unknown04;
};

// FUNCTION: 0x10A891F0 ?GetTypeName@cTriggerClassParam@@UAE?AVcString@@XZ
cString cTriggerClassParam::GetTypeName()
{
    Class_10A891F0_Member* Inner = Unknown04;
    if (Inner)
        return Inner->Virtual25();
    return cString("Class");
}
