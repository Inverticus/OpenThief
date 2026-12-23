// Game/Class_10E88AF8_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E67FD0
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void FUN_10a52a90(int A);

    char Unknown04[0x114];
};

class Object_10B7A830
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
};

class Class_10E88AF8 : public Class_10E67FD0
{
public:
    UNKNOWN_VIRTUALS(57, 13);
    virtual void FUN_10b7a830(int A);

    char Unknown118[0x3C];
    Object_10B7A830* Unknown154;
};

// FUNCTION: 0x10B7A830 ?FUN_10b7a830@Class_10E88AF8@@UAEXH@Z
void Class_10E88AF8::FUN_10b7a830(int A)
{
    Class_10E67FD0::FUN_10a52a90(A);
    if (Unknown154)
        Unknown154->Virtual70(A);
}
