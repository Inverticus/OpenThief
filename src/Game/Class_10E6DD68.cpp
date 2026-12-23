// Game/Class_10E6DD68.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10E6DD68.h"

class Class_10AB0150_Member
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void Virtual6() = 0;
};

struct Struct_10AB0330
{
    int Unknown00;
    int Unknown04;
    int Unknown08;

    Struct_10AB0330(int A, int B, const int& C)
    {
        Unknown00 = A;
        Unknown04 = B;
        Unknown08 = C;
    }
};

// FUNCTION: 0x10AB0150 ?FUN_10ab0150@Class_10E6DD68@@UAEXXZ
void Class_10E6DD68::FUN_10ab0150()
{
    Unknown24->Virtual6();
}
