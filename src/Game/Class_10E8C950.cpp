// Game/Class_10E8C950.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cIntArray.h"
#include "Game/Class_10A7F5A0.h"
#include "Game/Class_10C3D3B0.h"
#include "Game/Class_10A9DBE0_Param2.h"
#include "Game/Class_10A9DBE0_Param3.h"
#include "Game/Class_10E8C950.h"

class Class_10BB3190_Result
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3();
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 3);
    virtual void Virtual8();
    UNKNOWN_VIRTUALS(9, 98);
    virtual void Virtual107(float Value);
};

Class_10BB3190_Result* FUN_10983cf0(int A);

// FUNCTION: 0x10BB3190 ?FUN_10bb3190@Class_10E8C950@@UAEHHPAVClass_10A9DBE0_Param2@@PAVClass_10A9DBE0_Param3@@@Z
int Class_10E8C950::FUN_10bb3190(int A, Class_10A9DBE0_Param2* B, Class_10A9DBE0_Param3* C)
{
    if (B && B->Virtual8() && C && C->Virtual3() >= 2)
    {
        float Value = ((Class_10C3D3B0*)C->Virtual4(1))->Class_10C3D3B0::FUN_10c3d3b0();
        cIntArray Found = C->Virtual4(0)->FUN_10a7f5a0(B->Virtual8(), 0);
        for (int i = 0; i < Found.Count; i++)
        {
            Class_10BB3190_Result* Item = FUN_10983cf0(Found.Data[i]);
            if (Item)
                Item->Virtual107(Value);
        }
        return 1;
    }
    return 0;
}
