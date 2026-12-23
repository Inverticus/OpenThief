// Game/Unsorted_109412F0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/Core.h"
#include "Game/Class_10948250.h"
#include "Game/Class_1094AEC0.h"
#include "Game/Class_1094D950.h"
#include "Game/Class_1094DA60.h"
#include "Game/Class_1094DFA0.h"
#include "Game/Class_1094EF90.h"
#include "Game/Class_10E4AA80.h"
#include "Game/Elem_10943710.h"
#include "Game/Struct_109437D0.h"
#include "Game/Struct_10943800.h"
#include "Game/Struct_10948220.h"
#include "Game/Struct_1094D980.h"
#include "Game/Struct_1094E0F0.h"
#include "Game/Struct_1094E120.h"
#include "Game/Class_10948220.h"

class Class_10E4A668
{
public:
    void FUN_109421a0(int param1, int param2);
    void FUN_109421c0(int param1, int param2);
    void* Get();
    int* FUN_10943710(int Index);
    float FUN_109437c0();
    Struct_109437D0 FUN_109437d0();
    Struct_10943800 FUN_10943800();
    int FUN_10943970();

    char Unknown00[0xE4];
    int UnknownE4;
    char UnknownE8[0x4];
    int UnknownEC;
    union
    {
        int FieldF0;
        void* Field0F0;
        int UnknownF0;
    };
    char PadF4[0x8];
    int UnknownFC;
    char Unknown100[0x4];
    int Unknown104;
    char Pad108[0x14];
    float Field11c;
    char Pad120[0x10];
    union
    {
        void* Field130;
        Elem_10943710* Unknown130;
    };
    char Pad134[0x48];
    Struct_109437D0 Unknown17C;
    Struct_10943800 Unknown188;
};

struct Elem_1094EF90
{
    int Unknown00;
    char Unknown04[0x1C];
    int Unknown20;
    char Unknown24[4];
};

class Class_10E4AB88
{
public:
    Struct_1094E0F0 FUN_1094e0f0();
    Struct_1094E120 FUN_1094e120();
    float FUN_1094f9b0();

    char Unknown00[0x134];
    Struct_1094E0F0 Unknown134;
    Struct_1094E120 Unknown140;
    char Pad14C[0xc];
    float Field158;
};

// FUNCTION: 0x10948E70 ?FUN_10948e70@@YAHXZ
int FUN_10948e70()
{
    return 0x238;
}

// FUNCTION: 0x1094AEC0 ?Reset@Class_1094AEC0@@QAEXXZ
void Class_1094AEC0::Reset()
{
    Field00 = 0;
    Field04 = 0;
}

// FUNCTION: 0x1094DA60 ?FUN_1094da60@Class_1094DA60@@QAEEXZ
unsigned char Class_1094DA60::FUN_1094da60()
{
    return Field150;
}
