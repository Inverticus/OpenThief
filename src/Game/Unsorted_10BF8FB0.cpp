// Game/Unsorted_10BF8FB0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Game/Class_10BFBC80.h"
#include "Game/Class_10C04800.h"
#include "Game/AudioController.h"
#include "Game/Class_10E97BB8.h"
#include "Game/Class_10E97BC0.h"

extern void* DAT_10ff66a4;

class Class_FieldType {
public:
    void FUN_10c04630();
};

extern void* DAT_10ff66ac;

extern void* DAT_10e97bb8[];

extern void* DAT_10e97bc0[];

// FUNCTION: 0x10BFBC80 ?FUN_10bfbc80@Class_10BFBC80@@QAEXXZ
void Class_10BFBC80::FUN_10bfbc80()
{
    Field44 = 0;
}

// FUNCTION: 0x10C00A40 ?FUN_10c00a40@@YAPAXXZ
void* FUN_10c00a40(void)
{
    return DAT_10ff66a4;
}

// FUNCTION: 0x10C047F0 ?FUN_10c047f0@AudioController@@QAEXXZ
void AudioController::FUN_10c047f0()
{
    Field04->FUN_10c04630();
}
