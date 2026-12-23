// Game/Class_10E94698_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBB410.h"
#include "Game/Class_10BFF280.h"

class Class_10BF7F90;

class Class_10BFF460 : public Class_10BFF280
{
};

class Class_10BC4160
{
public:
    UNKNOWN_VIRTUALS(0, 20);

    Class_10BF7F90* FUN_10bc4160();
};

class Class_10E8BE68 : public Class_10BC4160
{
public:
    void PopState();
};

class Class_10E94698 : public Class_10E8BE68
{
public:
    virtual void FUN_10bded50(int A);
    void FUN_10bdcc50(int A, int B);

    Class_10BBB410* Unknown04;
    char Unknown08[0x4C];
    int Unknown54;
};

// FUNCTION: 0x10BDED50 ?FUN_10bded50@Class_10E94698@@UAEXH@Z
void Class_10E94698::FUN_10bded50(int A)
{
    FUN_10bc4160();
    Class_10BFF460* Obj = Unknown04->GetCurrent();
    if (Obj && Obj->FUN_10bff280())
    {
        FUN_10bdcc50(Obj->FUN_10bff280() + 0x2c, Unknown54);
        return;
    }
    PopState();
}
