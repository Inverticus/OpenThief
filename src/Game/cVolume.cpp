// Game/cVolume.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include <new>
#include "Core/VTable.h"
#include "Game/Class_10A73EF0_Table.h"
#include "Game/Class_10AF4B90.h"
#include "Game/Class_10B06220.h"
#include "Game/Class_10A671D0.h"
#include "Core/Core.h"
#include "Game/Class_1098CB90.h"
#include "Game/cVolume.h"

class cVolume;

class Class_10A67000_Result
{
public:
    UNKNOWN_VIRTUALS(0, 31);
    virtual int Virtual31(Class_1098CB90* A, cVolume* B, FVector C, FVector D, int E);
};

// FUNCTION: 0x10A67000 ?ContainsPoint@cVolume@@QAEHVFVector@@@Z
int cVolume::ContainsPoint(FVector Param)
{
    if (!m_Enabled || Param.X < m_Min.X || Param.X > m_Max.X || Param.Y < m_Min.Y || Param.Y > m_Max.Y || Param.Z < m_Min.Z || Param.Z > m_Max.Z)
        return 0;
    Class_10A67000_Result* Result = FUN_10991ef0();
    if (Result == 0)
        return 0;
    Class_1098CB90 Buf;
    Buf.FUN_1098cb90(0x3f800000, 0);
    return Result->Virtual31(&Buf, this, Param, FVector(0, 0, 0), 0) == 0;
}
