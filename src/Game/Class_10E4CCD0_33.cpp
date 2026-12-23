// Game/Class_10E4CCD0_33.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10E90D70.h"
#include "Game/State_FrobAlarm.h"

// Ion Storm's placement new and its delete (0x10905C10; the delete folded into ::operator delete).
void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Ptr, const int& Tag, int A, int B, int C, int D);

int FUN_10be2e50();

struct Struct_10B98E00
{
    char Unknown00[8];
    Class_10C7D570* Unknown08;
};

class Class_10E4CCD0
{
public:
    UNKNOWN_VIRTUALS(0, 18);
    virtual State_FrobAlarm* CreateFrobAlarmState(Struct_10B98E00* A, int B);
};

// FUNCTION: 0x10B99920 ?CreateFrobAlarmState@Class_10E4CCD0@@UAEPAVState_FrobAlarm@@PAUStruct_10B98E00@@H@Z
State_FrobAlarm* Class_10E4CCD0::CreateFrobAlarmState(Struct_10B98E00* A, int B)
{
    int Id = FUN_10be2e50();
    if (Id && A->Unknown08->FUN_10dbd510(Id)->GetFloat() > 0.0f)
        return new(0, 0, 0, 0, 0) State_FrobAlarm((int)A, (int)this, B);
    return 0;
}
