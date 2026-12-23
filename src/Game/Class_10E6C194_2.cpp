// Game/Class_10E6C194_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10AA8220_Param
{
public:
    virtual void Virtual0(void* Value);
};

class Class_10E6C194
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 4);
    virtual int Write(Class_10AA8220_Param* A);

    char Unknown04[4];
};

// FUNCTION: 0x10AA8220 ?Write@Class_10E6C194@@UAEHPAVClass_10AA8220_Param@@@Z
int Class_10E6C194::Write(Class_10AA8220_Param* A)
{
    A->Virtual0(&Unknown04);
    return 1;
}
