// Game/Class_10BFF600.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Struct_10C05A80.h"
#include "Game/Class_10BFF600.h"
#include "Game/Class_10C16580.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10DBBAE0.h"
#include "Game/FArchive.h"
#include "Game/Class_10BAA9D0.h"
#include "Game/Class_10E97AD4.h"

float DistanceSquared3D(const Struct_10C05A80* A, const Struct_10C05A80* B);

// The element type of Unknown18 is not named yet: this function calls its slot 94
// and reads the position at 0x2C and the flags byte at 0x74.
class Class_10BFF600_Unknown18
{
public:
    UNKNOWN_VIRTUALS(0, 94);
    virtual int Virtual94();

    char Pad04[0x28];
    Struct_10C05A80 Unknown2C;
    char Pad38[0x3c];
    unsigned char Unknown74;
};

class Class_10BBEFA0
{
public:
    void* FUN_10bbefa0();
};

class Class_10BBEFB0
{
public:
    void* FUN_10bbefb0();
};

// FUNCTION: 0x10BFF600 ?FUN_10bff600@Class_10BFF600@@QAEHHPBM@Z
int Class_10BFF600::FUN_10bff600(int A, const float* B)
{
    if (A)
    {
        m_LastResult = A;
        return A;
    }
    if (B[0] == m_LastPosition.Unknown00 && B[1] == m_LastPosition.Unknown04 && B[2] == m_LastPosition.Unknown08)
    {
        return m_LastResult;
    }
    float Best = 1e10f;
    int Found = 0;
    for (int i = 0; i < m_Count; i++)
    {
        Class_10BFF600_Unknown18* Element = m_Elements[i];
        if (Element->Virtual94() != 7 && !(Element->Unknown74 & 0x10))
        {
            float Dist = DistanceSquared3D((const Struct_10C05A80*)B, &Element->Unknown2C);
            if (Dist < Best)
            {
                Best = Dist;
                Found = (int)Element;
            }
        }
    }
    m_LastPosition = *(const Struct_10C05A80*)B;
    m_LastResult = Found;
    return Found;
}

// FUNCTION: 0x10BFF6D0 ?FUN_10bff6d0@Class_10BFF600@@QAE_NHPBM@Z
bool Class_10BFF600::FUN_10bff6d0(int A, const float* B)
{
    return FUN_10bff600(A, B) != 0;
}

// FUNCTION: 0x10BFF6F0 ?FUN_10bff6f0@Class_10BFF600@@QAEPAXHPBMD@Z
void* Class_10BFF600::FUN_10bff6f0(int A, const float* B, char C)
{
    int Result = FUN_10bff600(A, B);
    if (!Result)
        return 0;
    if (C == 1)
        return ((Class_10BBEFA0*)Result)->FUN_10bbefa0();
    return ((Class_10BBEFB0*)Result)->FUN_10bbefb0();
}
