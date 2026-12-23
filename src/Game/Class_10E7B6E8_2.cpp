// Game/Class_10E7B6E8_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10A51A40
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(bool A);
};

class Class_10E67FD0
{
public:
    virtual ~Class_10E67FD0();

    char Unknown04[0x114];
};

class Class_10E7B6E8 : public Class_10E67FD0
{
public:
    void FUN_10b2e7e0(bool A);

    Class_10A51A40* Unknown118;
    Class_10A51A40* Unknown11C;
    int Unknown120;
    int Unknown124;
    Class_10A51A40* Unknown128;
    char Unknown12C[0x1D];
    bool Unknown149;
};

// FUNCTION: 0x10B2E7E0 ?FUN_10b2e7e0@Class_10E7B6E8@@QAEX_N@Z
void Class_10E7B6E8::FUN_10b2e7e0(bool A)
{
    if (Unknown149)
    {
        if (Unknown11C)
            Unknown11C->Virtual56(A);
    }
    else
    {
        if (Unknown118)
            Unknown118->Virtual56(A);
    }
    if (Unknown128)
        Unknown128->Virtual56(A);
}
