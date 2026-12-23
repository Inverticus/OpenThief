// Game/AGarrett_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_1098E330
{
public:
    UNKNOWN_VIRTUALS(0, 86);

    int GetPropertyValue(int Id, int* Out);
};

class APlayerPawn : public Class_1098E330
{
public:
    virtual float GetLightLevel();

    char Unknown04[0x274];
};

extern float DAT_10eafbdc;

class AGarrett : public APlayerPawn
{
public:
    virtual float GetLightLevel();
    bool FUN_109a54b0();

    char Unknown278[0x268];
    float wallFlattenedLightModifier;
};

// FUNCTION: 0x10B220C0 ?GetLightLevel@AGarrett@@UAEMXZ
float AGarrett::GetLightLevel()
{
    if (FUN_109a54b0())
        return DAT_10eafbdc;
    float Speed = APlayerPawn::GetLightLevel();
    int Value = 0;
    GetPropertyValue(0x800847, &Value);
    if (Value)
        Speed += wallFlattenedLightModifier;
    return Speed;
}
