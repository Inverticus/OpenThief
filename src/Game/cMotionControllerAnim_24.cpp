// Game/cMotionControllerAnim_24.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10BAA580.h"
#include "Game/Class_109BBBA0.h"

class Class_10C30170_Unknown3A4;

struct Struct_10C30170_Unknown444
{
    char Pad00[0x1c];
    int Unknown1C;
};

class Class_10C30170_Unknown3A4
{
public:
    char Pad000[0x444];
    Struct_10C30170_Unknown444 Unknown444;
};

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual int Virtual16(int A, int B);
    UNKNOWN_VIRTUALS(17, 27);
    virtual void Virtual44();
    UNKNOWN_VIRTUALS(45, 3);
    virtual int Virtual48(int A);
    UNKNOWN_VIRTUALS(49, 11);
    virtual void Virtual60();
    UNKNOWN_VIRTUALS(61, 5);
    virtual void FUN_10c30170();

    char Pad04[0x4];
    Class_10BAA580* Unknown08;
    char Pad0C[0x108];
    bool Unknown114;
};

// FUNCTION: 0x10C30170 ?FUN_10c30170@cMotionControllerAnim@@UAEXXZ
void cMotionControllerAnim::FUN_10c30170()
{
    Class_109BBBA0* Obj = (Class_109BBBA0*)Unknown08->FUN_10baa580();
    if (Obj)
    {
        int Local;

        int Created = Virtual16(0x58, Virtual48(1));
        if (Created)
        {
            Obj->FUN_109b59a0(7);
            Obj->Virtual60(7);
            Unknown114 = false;
            Class_10C30170_Unknown3A4* Sub = Obj->Unknown3A4;
            Struct_10C30170_Unknown444* Field = &Sub->Unknown444;
            int* R = Obj->Virtual48(&Local, Created);
            if (Field->Unknown1C != *R)
                Obj->Virtual44(Created, 1.0f, 0, 0, -1.0f, -1, 0, 1);
            FName Name("M1 L clavicle");
            Obj->FUN_109b6580(1.0f, 0, 0, Name);
        }
    }
}
