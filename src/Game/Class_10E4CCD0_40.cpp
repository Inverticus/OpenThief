// Game/Class_10E4CCD0_40.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10BBDB40.h"
#include "Game/cTacticMoveToPoint.h"
#include "Game/Class_10E94100.h"

// Ion Storm's placement new and its delete (0x10905C10; the delete folded into ::operator delete).
void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Ptr, const int& Tag, int A, int B, int C, int D);

int FUN_10bdb470();

struct Struct_10B98E00
{
    char Unknown00[8];
    Class_10C7D570* Unknown08;
};

class Class_10BC4BF0_Member;

class Class_10E4CCD0
{
public:
    UNKNOWN_VIRTUALS(0, 53);
    virtual Class_10E94100* FUN_10b9a070(Struct_10B98E00* A);
};

// FUNCTION: 0x10B9A070 ?FUN_10b9a070@Class_10E4CCD0@@UAEPAVClass_10E94100@@PAUStruct_10B98E00@@@Z
Class_10E94100* Class_10E4CCD0::FUN_10b9a070(Struct_10B98E00* A)
{
    int Id = FUN_10bdb470();
    if (Id && A->Unknown08->FUN_10dbd510(Id)->GetFloat() > 0.0f)
        return new(0, 0, 0, 0, 0) Class_10E94100((int)A, (int)this);
    return 0;
}
