// Game/cStateRangedCombat_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_1098E330.h"
#include "Game/Class_10C7D570.h"
#include "Game/Object_10BF1500.h"
#include "Game/Struct_10BF1500.h"

class cStateRangedCombat
{
public:
    UNKNOWN_VIRTUALS(0, 71);
    virtual void Virtual71(int A);

    void FUN_10bf2f70(int A);

    Struct_10BF1500* Unknown04;
    char Unknown08[0x134];
    int Unknown13C;
    char Unknown140[0xFC];
    int Unknown23C;
};

// FUNCTION: 0x10BF2F70 ?FUN_10bf2f70@cStateRangedCombat@@QAEXH@Z
void cStateRangedCombat::FUN_10bf2f70(int A)
{
    if (Unknown13C == 2)
    {
        Class_1098E330* Obj = ((Object_10BF1500*)Unknown04->Unknown08->FUN_10c7d570())->Virtual98();
        bool Found = false;
        if (Obj)
        {
            int Value = 0;
            Obj->GetPropertyValue(0x8007b1, &Value);
            Found = Value != 0;
        }
        if (Found)
        {
            Virtual71(A);
            Unknown23C++;
        }
    }
}
