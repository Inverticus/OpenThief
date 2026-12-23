// Game/Class_10E96810_12.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10C28F00.h"
#include "Game/Class_10C7D570.h"

class Class_10BF7F90;

class Class_10bf7f90
{
public:
    void FUN_10bf7f90(int A, int B);
};

class Class_10BFF460;

class Class_10BBB410
{
public:
    Class_10BFF460* GetCurrent();

    char Unknown00[8];
    Class_10C7D570* Unknown08;
    char Unknown0C[4];
    Class_10C28F00* Unknown10;
};

class Class_10BC4160
{
public:
    virtual void Virtual0();

    Class_10BF7F90* FUN_10bc4160();
};

class Class_10BE3FF0 : public Class_10BC4160
{
public:
    void ResetTimer();
};

class Class_10E96810 : public Class_10BE3FF0
{
public:
    UNKNOWN_VIRTUALS(1, 19);
    virtual void FUN_10be49b0(bool A);
    UNKNOWN_VIRTUALS(21, 65);
    virtual void Virtual86();

    Class_10BBB410* Unknown04;
    char Unknown08[8];
    int Unknown10;
    char Unknown14[0x58];
    bool Unknown6C;
};

// FUNCTION: 0x10BE49B0 ?FUN_10be49b0@Class_10E96810@@UAEX_N@Z
void Class_10E96810::FUN_10be49b0(bool A)
{
    if (Unknown10 != 3)
    {
        Class_10bf7f90* Obj = (Class_10bf7f90*)FUN_10bc4160();
        Obj->FUN_10bf7f90(0, 1);
        if (A && Unknown04->GetCurrent() == 0)
            ResetTimer();
        Unknown6C = false;
    }
    if (!A)
    {
        if (Unknown04->Unknown10)
            Unknown04->Unknown10->Reset();
        Unknown04->Unknown08->FUN_10c7d570();
        Virtual86();
    }
}
