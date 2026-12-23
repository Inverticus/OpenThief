// Game/cOptionToggle_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10970890.h"
#include "Game/Class_1098E330.h"

class Class_10970890;

struct Struct_10A58AE0
{
    Class_1098E330* Unknown00;
};

class cOptionToggle
{
public:
    UNKNOWN_VIRTUALS(0, 112);
    virtual int Virtual112(int A);

    void ApplyEntry(int A);

    char Unknown04[0x124];
    Struct_10A58AE0* Unknown128;
    char Unknown12C[0x28];
    int m_Entries;
    char Unknown158[0x4];
    int* Unknown15C;
};

// FUNCTION: 0x10A58AE0 ?ApplyEntry@cOptionToggle@@QAEXH@Z
void cOptionToggle::ApplyEntry(int A)
{
    Class_1098E330* Obj = Unknown128->Unknown00;
    if (Obj && m_Entries > A && Unknown15C[A] != -1)
    {
        Class_10970890* Ctrl = Obj->FUN_10991eb0();
        if (Ctrl)
            Ctrl->FUN_109724c0(Obj, Virtual112(A));
    }
}
