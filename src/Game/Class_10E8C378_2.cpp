// Game/Class_10E8C378_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Class_1090A780.h"
#include "Game/cString.h"

Class_10905A90_Member* GetAllocator();

cString FUN_10c12e40(const Class_1090A780& Name, int Value);

extern cString DAT_10ff7064;

class Class_10E8C378
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void FUN_10c13030();
    UNKNOWN_VIRTUALS(7, 7);
    virtual int Virtual14();
};

// FUNCTION: 0x10C13030 ?FUN_10c13030@Class_10E8C378@@UAEXXZ
void Class_10E8C378::FUN_10c13030()
{
    DAT_10ff7064 = FUN_10c12e40(DAT_10ff7064, Virtual14());
}
