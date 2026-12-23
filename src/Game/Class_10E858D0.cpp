// Game/Class_10E858D0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

struct Struct_10B67EE0
{
    char Unknown00[0x1A4];
    bool Unknown1A4;
};

class Class_10E858D0
{
public:
    virtual void Virtual0();
    virtual bool HandleKey(int A, int B, bool C);
    UNKNOWN_VIRTUALS(2, 117);
    virtual void Virtual119();

    void FUN_10b79860(int A);
    void Update(int A);
    bool FUN_10b79560(int A, int B, bool C);

    char Unknown04[0x14C];
    int Unknown150;
    char Unknown154[0x18C];
    Struct_10B67EE0* Unknown2E0;
};

// FUNCTION: 0x10B67EA0 ?HandleKey@Class_10E858D0@@UAE_NHH_N@Z
bool Class_10E858D0::HandleKey(int A, int B, bool C)
{
    if (FUN_10b79560(A, B, C))
        return true;
    if (A == 13 && C)
        return true;
    return false;
}

// FUNCTION: 0x10B67EE0 ?Update@Class_10E858D0@@QAEXH@Z
void Class_10E858D0::Update(int A)
{
    FUN_10b79860(A);
    if (Unknown2E0 && Unknown2E0->Unknown1A4 && Unknown150 != 4)
        Virtual119();
}
