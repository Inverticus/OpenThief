// Game/Class_10E666A0_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B1D660.h"
#include "Game/Info_10A399C0.h"
#include "Game/Struct_10AA3520.h"

class Class_10B1D660_Member
{
public:
    UNKNOWN_VIRTUALS(0, 89);
    virtual Info_10A399C0 Virtual89();
};

extern Struct_10AA3520* DAT_10f35dec;

class Class_10E666A0
{
public:
    UNKNOWN_VIRTUALS(0, 7);
    virtual void FUN_10a399c0(const Info_10A399C0* In);
    virtual void FUN_10a399e0(const Info_10A399C0& In);
    UNKNOWN_VIRTUALS(9, 5);
    virtual void FUN_10a39ba0(int A);

    void FUN_10a38b50();
};

// FUNCTION: 0x10A39BA0 ?FUN_10a39ba0@Class_10E666A0@@UAEXH@Z
void Class_10E666A0::FUN_10a39ba0(int A)
{
    FUN_10a399e0(DAT_10f35dec->Unknown0C->UnknownC0->Virtual89());
    FUN_10a38b50();
}
