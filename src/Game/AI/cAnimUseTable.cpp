#include "Game/AI/cAnimUseTable.h"

// FUNCTION: 0x10C30DD0 ?Insert@?$cHashTable@VFName@@MV?$cHashTraits@VFName@@@@@@QAEHABVFName@@ABM@Z
// FUNCTION: 0x10C30F60 ?Rehash@?$cHashTable@VFName@@MV?$cHashTraits@VFName@@@@@@AAEXH@Z
template class cHashTable<FName, float>;

// FUNCTION: 0x10C32330
float cAnimUseTable::SumValues(const std::vector<FName>& Anims)
{
    float Sum = 0.0f;
    for (std::vector<FName>::const_iterator Anim = Anims.begin(); Anim != Anims.end(); ++Anim)
    {
        float Value = 0.0f;
        Sum += !Find(*Anim, &Value) ? 0.0f : Value;
    }
    return Sum;
}
