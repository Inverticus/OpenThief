// Game/Unsorted_10B30030.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_1090A780.h"
#include "Game/Class_10B30190.h"
#include "Game/Class_10B31460.h"
#include "Game/Class_10B31470.h"
#include "Game/Class_10B314E0.h"
#include "Game/Class_10B314F0.h"
#include "Game/Class_10B31570.h"
#include "Game/Class_10E7BB2C.h"

class Struct_10B314F0
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

// FUNCTION: 0x10B30030 ?SetValue@Class_10E7BB2C@@UAEXPBM@Z
void Class_10E7BB2C::SetValue(const float* p1)
{
    m_Value = *p1;
    m_Delta = m_Value - Unknown14;
}

// FUNCTION: 0x10B30190 ?FUN_10b30190@Class_10B30190@@QAE?AVClass_1090A780@@H@Z
Class_1090A780 Class_10B30190::FUN_10b30190(int Index)
{
    return Unknown30[Index];
}

// FUNCTION: 0x10B31460 ?FUN_10b31460@Class_10B31460@@QAEXE@Z
void Class_10B31460::FUN_10b31460(unsigned char param)
{
    Unknown130 = param;
}

// FUNCTION: 0x10B31470 ?FUN_10b31470@Class_10B31470@@QAEXHH@Z
void Class_10B31470::FUN_10b31470(int p1, int p2)
{
    Unknown124 = p1;
    Unknown128 = p2;
}

// FUNCTION: 0x10B314E0 ?FUN_10b314e0@Class_10B314E0@@QAEXE@Z
void Class_10B314E0::FUN_10b314e0(unsigned char param)
{
    Unknown132 = param;
}

// FUNCTION: 0x10B314F0 ?FUN_10b314f0@Class_10B314F0@@QAEX_N@Z
void Class_10B314F0::FUN_10b314f0(bool A)
{
    Unknown138 = A;
    if (Unknown134)
        Unknown134->Virtual56(A ? 2 : 0);
}

// FUNCTION: 0x10B31570 ?FUN_10b31570@Class_10B31570@@QAEXE@Z
void Class_10B31570::FUN_10b31570(unsigned char param)
{
    Unknown144 = param;
}
