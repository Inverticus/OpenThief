// Game/Unsorted_10BFBC90.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Game/Class_10BFBC90.h"
#include "Game/Class_10BFC190.h"
#include "Game/Class_10BFD210.h"
#include "Game/Class_10BFF240.h"
#include "Game/Class_10C16580.h"
#include "Game/Class_10E97AD4.h"
#include "Game/cPathPointList.h"

void DeleteAllObjects(int* A);

extern void* DAT_10e97adc[];

double FUN_1095af80();

double GetTimeSeconds();

// FUNCTION: 0x10BFBC90 ?StampTime@Class_10BFBC90@@QAEXXZ
void Class_10BFBC90::StampTime()
{
    m_TimeStamp = (float)GetTimeSeconds();
}

// FUNCTION: 0x10C00670 ?FUN_10c00670@@YANXZ
double FUN_10c00670()
{
    double Seconds = FUN_1095af80();
    return Seconds;
}
