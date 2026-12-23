// Game/Class_10E86DC0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

struct Struct_10B6E090
{
    char Unknown00[0x1A4];
    bool Unknown1A4;
};

class cT3TabbedWindow
{
public:
    UNKNOWN_VIRTUALS(0, 119);
    virtual void Virtual119();

    void FUN_10b79860(int A);

    char Unknown04[0x14C];
    int Unknown150;
};

class Class_10E86DC0 : public cT3TabbedWindow
{
public:
    virtual void Update(int A);

    char Unknown154[0x178];
    Struct_10B6E090* Unknown2CC;
    char Unknown2D0[0x10];
    Struct_10B6E090* Unknown2E0;
};

// FUNCTION: 0x10B6E090 ?Update@Class_10E86DC0@@UAEXH@Z
void Class_10E86DC0::Update(int A)
{
    FUN_10b79860(A);
    if (Unknown2CC && Unknown2CC->Unknown1A4 && Unknown150 != 4)
        Virtual119();
    if (Unknown2E0 && Unknown2E0->Unknown1A4 && Unknown150 != 4)
        Virtual119();
}
