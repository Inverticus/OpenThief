// Game/cMotionControllerAnim_30.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10C49740.h"
#include "Game/Entry_10C32C30.h"
#include "Game/Struct_10C32C30.h"

class Class_10C34C90_UnknownA8
{
public:
    char Unknown00[0x8];
    int Unknown08;
};

class Class_10C34C90_Unknown08
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual int Virtual6();
    UNKNOWN_VIRTUALS(7, 9);
    virtual int Virtual16();
};

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 9);
    virtual void Virtual16();
    UNKNOWN_VIRTUALS(17, 34);
    virtual Class_10C34C90_Unknown08* FUN_10c34c90(int A);

    char Pad04[0xA4];
    Class_10C34C90_UnknownA8* UnknownA8;
    char PadAC[0x4];
    Class_10C49740 UnknownB0;
};

// FUNCTION: 0x10C34C90 ?FUN_10c34c90@cMotionControllerAnim@@UAEPAVClass_10C34C90_Unknown08@@H@Z
Class_10C34C90_Unknown08* cMotionControllerAnim::FUN_10c34c90(int A)
{
    Class_10C34C90_Unknown08* Result = 0;
    Entry_10C32C30* Value;
    int Key;
    if (!UnknownA8)
    {
    }
    else
    {
        int Cur = UnknownA8->Unknown08;
        while (Cur != 0)
        {
            if (((Class_10C34C90_Unknown08*)Cur)->Virtual16())
            {
                if (((Class_10C34C90_Unknown08*)Cur)->Virtual6() == A)
                {
                    Result = (Class_10C34C90_Unknown08*)Cur;
                }
            }
            Key = Cur;
            Entry_10C32C30* Found = UnknownB0.FUN_10c49740(&Key, &Value) ? Value : 0;
            Struct_10C32C30* Obj = Found->Unknown00;
            if (!Obj)
            {
                break;
            }
            Cur = Obj->Unknown08;
        }
    }
    return Result;
}
