// Game/Class_10E4AB88_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E4AB88_UnknownFC
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void Virtual6(int Param);
};

struct Struct_10E4AB88_UnknownFC
{
    Class_10E4AB88_UnknownFC* Unknown00;
};

class Class_10E4AB88
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 21);
    virtual void FUN_1094eea0(int Param);

    char Unknown04[0xF0];
    int UnknownF4;
    char UnknownF8[4];
    Struct_10E4AB88_UnknownFC** UnknownFC;
};

// FUNCTION: 0x1094EEA0 ?FUN_1094eea0@Class_10E4AB88@@UAEXH@Z
void Class_10E4AB88::FUN_1094eea0(int Param)
{
    for (int i = 0; i < UnknownF4; i++)
    {
        Class_10E4AB88_UnknownFC* Member = UnknownFC[i]->Unknown00;
        if (Member)
            Member->Virtual6(Param);
    }
}
