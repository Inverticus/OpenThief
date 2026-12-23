// Game/Unsorted_10B10C40.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Class_1090A780.h"
#include "Game/cString.h"
#include "Game/Class_10B11100.h"

class Class_10B11190 {
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void Virtual6(int p1);
};

Class_10905A90_Member* GetAllocator();

cString FUN_1090a660(const char* Text, ...);

// FUNCTION: 0x10B11100 ?FUN_10b11100@Class_10B11100@@QAE?AVcString@@XZ
cString Class_10B11100::FUN_10b11100()
{
    return cString(FUN_1090a660("%08X%08X%08X%08X", Unknown00, Unknown04, Unknown08, Unknown0C));
}

// FUNCTION: 0x10B11190 ?FUN_10b11190@@YAXPAVClass_10B11190@@@Z
void FUN_10b11190(Class_10B11190* P)
{
    if (P)
        P->Virtual6(1);
}
