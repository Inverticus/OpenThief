// Game/Class_10E5B2C0_19.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10C66590.h"

extern const char DAT_10e47660[];

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 38);
    virtual Class_10E5B2C0* Virtual38(Class_10C66590* Owner);
    UNKNOWN_VIRTUALS(39, 30);
    virtual void Virtual69(DWORD Name, int A, int B);
    UNKNOWN_VIRTUALS(70, 42);
    virtual void FUN_10a50fb0(const char** Name, int A);

    char Unknown04[0x118];
    Class_10C66590* Unknown11C;
};

// FUNCTION: 0x10A50FB0 ?FUN_10a50fb0@Class_10E5B2C0@@UAEXPAPBDH@Z
void Class_10E5B2C0::FUN_10a50fb0(const char** Name, int A)
{
    if (Unknown11C)
    {
        Class_10E5B2C0* Obj = (Class_10E5B2C0*)Unknown11C->FUN_10c66590();
        Class_10E5B2C0* Next = Obj->Virtual38(Unknown11C);
        Next->Virtual69(FName(*Name ? *Name : DAT_10e47660, FNAME_Add).Value, A, 0);
    }
}
