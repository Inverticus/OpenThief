// Game/Class_10E5B2C0_32.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_109B2910.h"
#include "Game/Class_10C66590.h"

extern const char DAT_10e47660[];

struct Struct_10B21820_Object;

class Class_109B7A10;

Class_109B7A10* FUN_1098d000(Struct_10B21820_Object* A);

class WindowManager
{
public:
    char Pad00[0xa0];
    int UnknownA0;
};

extern WindowManager* GWindowManager;

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 38);
    virtual Class_10E5B2C0* Virtual38(Class_10C66590* Owner);
    UNKNOWN_VIRTUALS(39, 30);
    virtual void Virtual69(DWORD Name, int A, int B);
    UNKNOWN_VIRTUALS(70, 7);
    virtual void Virtual77();
    UNKNOWN_VIRTUALS(78, 33);
    virtual void FUN_10a50f10(const char** Name, int A, int B);

    char Unknown04[0x118];
    Class_10C66590* Unknown11C;
};

// FUNCTION: 0x10A50F10 ?FUN_10a50f10@Class_10E5B2C0@@UAEXPAPBDHH@Z
void Class_10E5B2C0::FUN_10a50f10(const char** Name, int A, int B)
{
    if (Unknown11C)
    {
        Class_10E5B2C0* Obj = (Class_10E5B2C0*)Unknown11C->FUN_10c66590();
        if (Obj)
        {
            int Value = GWindowManager->UnknownA0;
            Class_109B7A10* Found = FUN_1098d000((Struct_10B21820_Object*)Obj->Virtual38(Unknown11C));
            if (Found)
                ((Class_109B2910*)Found)->FUN_109b2910(Value);
            Unknown11C->Virtual77(0, FName(*Name ? *Name : DAT_10e47660, FNAME_Add).Value, A, 0, 0, 0, 1.0f);
        }
    }
}
