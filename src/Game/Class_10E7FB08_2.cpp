// Game/Class_10E7FB08_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E696A8
{
public:
    virtual bool HandleKey(int A, bool B, bool C);
};

class Class_10E7FB08_Unknown200
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
};

class Class_10E7FB08 : public Class_10E696A8
{
public:
    virtual void FUN_10b27590(int A, bool B, bool C);

    char Unknown04[0x1FC];
    Class_10E7FB08_Unknown200* Unknown200;
};

// FUNCTION: 0x10B27590 ?FUN_10b27590@Class_10E7FB08@@UAEXH_N0@Z
void Class_10E7FB08::FUN_10b27590(int A, bool B, bool C)
{
    if (A == 0x1e && B && C && Unknown200)
        Unknown200->Virtual70(2);
    Class_10E696A8::HandleKey(A, B, C);
}
