// Game/Unsorted_10AA1C50.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10AB37C0.h"
#include "Game/Class_10978090.h"

extern const char DAT_10e47660[];

class Class_10AA1C50_Param
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void* Virtual4(int A);
};

class Class_10AA1C50_Unknown08
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 80);
    virtual int Virtual85();
};

struct Struct_10AA3520
{
    char Unknown00[8];
    Class_10AA1C50_Unknown08* Unknown08;
};

extern Struct_10AA3520* DAT_10f35dec;

void FUN_10a36b00(int A, void** B, void** C, int D, int E, FString F, int G);

// FUNCTION: 0x10AA1C50 ?FUN_10aa1c50@@YGHHHPAVClass_10AA1C50_Param@@@Z
int __stdcall FUN_10aa1c50(int A, int B, Class_10AA1C50_Param* C)
{
    if (DAT_10f35dec->Unknown08->Virtual85() != 1)
    {
        FString Name;
        const char* Text = *(const char**)((Class_10AB37C0*)C->Virtual4(0))->GetName();
        FString Key(Text ? Text : DAT_10e47660);
        int Value = (int)((Class_10978090*)C->Virtual4(1))->FUN_10978090();
        FUN_10a36b00((int)DAT_10f35dec->Unknown08, (void**)&Name, (void**)&Key, Value, 0,
            FString(DAT_10e47660), 0);
    }
    return 1;
}
