// Game/Class_10E7B6E8.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

extern float DAT_10eafbdc;

class Class_10A51A40
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual void Virtual20();
    UNKNOWN_VIRTUALS(21, 77);
    virtual void Virtual98();

    void SetValueAt(int A, int B);
};

class FArray
{
public:
    FArray() : Data(0), ArrayNum(0), ArrayMax(0) {}

    void* Data;
    int ArrayNum;
    int ArrayMax;
};

class Class_10E67FD0
{
public:
    Class_10E67FD0();

    virtual ~Class_10E67FD0();

    char Unknown04[0x114];
};

class Class_10E7B6E8 : public Class_10E67FD0
{
public:
    Class_10E7B6E8();

    virtual ~Class_10E7B6E8();

    void FUN_10b2e790();
    void FUN_10b2e7e0(bool A);
    void FUN_10b2e840(bool A);

    Class_10A51A40* Unknown118;
    Class_10A51A40* Unknown11C;
    int Unknown120;
    int Unknown124;
    int Unknown128;
    float Unknown12C;
    float Unknown130;
    float Unknown134;
    bool Unknown138;
    FArray Unknown13C;
    bool Unknown148;
    bool Unknown149;
};

// FUNCTION: 0x10B2E790 ?FUN_10b2e790@Class_10E7B6E8@@QAEXXZ
void Class_10E7B6E8::FUN_10b2e790()
{
    if (Unknown149)
    {
        if (Unknown11C)
        {
            Unknown11C->Virtual98();
            Unknown11C->Virtual20();
        }
    }
    else
    {
        if (Unknown118)
        {
            Unknown118->Virtual98();
            Unknown118->Virtual20();
        }
    }
}

// FUNCTION: 0x10B2E840 ?FUN_10b2e840@Class_10E7B6E8@@QAEX_N@Z
void Class_10E7B6E8::FUN_10b2e840(bool A)
{
    if (Unknown130 > DAT_10eafbdc && Unknown134 > DAT_10eafbdc)
    {
        Unknown138 = A;
        Unknown12C = 0.0f;
    }
    if (!A)
        FUN_10b2e7e0(true);
}
