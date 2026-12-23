// Game/Class_10E4CCD0_39.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10C7D570.h"

// Ion Storm's placement new and its delete (0x10905C10; the delete folded into ::operator delete).
void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Ptr, const int& Tag, int A, int B, int C, int D);

int FUN_10be2fe0();

struct Struct_10B98E00
{
    char Unknown00[8];
    Class_10C7D570* Unknown08;
};

// The object the function allocates: 0x4c bytes, built from (int, int, int, int).
class State_Fetch
{
public:
    State_Fetch(int A, int B, int C, int D);

    char Pad00[0x4c];
};

class Class_10E4CCD0
{
public:
    UNKNOWN_VIRTUALS(0, 52);
    virtual State_Fetch* CreateFetchState(Struct_10B98E00* A, int B, int C);
};

// FUNCTION: 0x10B99FB0 ?CreateFetchState@Class_10E4CCD0@@UAEPAVState_Fetch@@PAUStruct_10B98E00@@HH@Z
State_Fetch* Class_10E4CCD0::CreateFetchState(Struct_10B98E00* A, int B, int C)
{
    int Id = FUN_10be2fe0();
    if (Id && A->Unknown08->FUN_10dbd510(Id)->GetFloat() > 0.0f)
        return new(0, 0, 0, 0, 0) State_Fetch((int)A, (int)this, B, C);
    return 0;
}
