// Game/Unsorted_10911030.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/Core.h"
#include "Game/cDispatchTable.h"
#include "Game/Class_10914D70.h"
#include "Game/Class_10919B80.h"
#include "Game/Class_10919CA0.h"
#include "Game/Class_1091CCF0.h"
#include "Game/Class_1091E3E0.h"
#include "Game/Class_1091E3F0.h"
#include "Game/Class_1091E400.h"
#include "Game/Class_1091E410.h"

extern float DAT_10f2c8dc;

extern float DAT_10f2c8e0;

extern void* DAT_10e499f4[];

class Class_10E499F4
{
public:
    void ResetVTable();
    float GetField180();

    void* VTable;
    char Pad04[0x17c];
    float Field180;
};

// FUNCTION: 0x10914D70 ?GetField09@Class_10914D70@@QAEEXZ
unsigned char Class_10914D70::GetField09()
{
    return Field09;
}
