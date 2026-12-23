// Game/Class_10E4CCD0_20.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cTacticWeaponEquip.h"

// Ion Storm's placement new and its delete (0x10905C10; the delete folded into ::operator delete).
void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

void operator delete(void* Ptr, const int& Tag, int A, int B, int C, int D);

struct Struct_10B98E00;

class Class_10E4CCD0
{
public:
    UNKNOWN_VIRTUALS(0, 36);
    virtual cTacticWeaponEquip* CreateTacticWeaponEquip(Struct_10B98E00* A, int B, bool C);
};

// FUNCTION: 0x10B98200 ?CreateTacticWeaponEquip@Class_10E4CCD0@@UAEPAVcTacticWeaponEquip@@PAUStruct_10B98E00@@H_N@Z
cTacticWeaponEquip* Class_10E4CCD0::CreateTacticWeaponEquip(Struct_10B98E00* A, int B, bool C)
{
    return new(0, 0, 0, 0, 0) cTacticWeaponEquip((int)A, (int)this, B, false, C);
}
