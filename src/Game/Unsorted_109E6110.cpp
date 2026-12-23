// Game/Unsorted_109E6110.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cString.h"
#include "Game/Class_109E6220.h"
#include "Game/cIntArray.h"

class Class_10E5B2C0
{
public:
    virtual void FUN_109e66e0(const cString& Value);

    char Unknown04[0xD4];
    cString UnknownD8;
};

class Class_10E5B588
{
public:
    UNKNOWN_VIRTUALS(0, 37);
    virtual void AppendTo(int A, cIntArray* Array);

    char Unknown04[0x120];
    int Unknown124;
};

struct Struct_109E6220_Item {
    char Unknown00[8];
    int Unknown08;
};

// FUNCTION: 0x109E6110 ?AppendTo@Class_10E5B588@@UAEXHPAVcIntArray@@@Z
void Class_10E5B588::AppendTo(int A, cIntArray* Array)
{
    if (Array)
    {
        int Index = Array->Count;
        Array->SetCount(Index + 1);
        Array->Data[Index] = Unknown124;
    }
}

// FUNCTION: 0x109E6220 ?GetCurrentWindow@Class_109E6220@@QAEHXZ
int Class_109E6220::GetCurrentWindow()
{
    if (Unknown90 == 0)
        return 0;
    return (*m_Current)->Unknown08;
}

// FUNCTION: 0x109E66E0 ?FUN_109e66e0@Class_10E5B2C0@@UAEXABVcString@@@Z
void Class_10E5B2C0::FUN_109e66e0(const cString& Value)
{
    UnknownD8 = Value;
}
