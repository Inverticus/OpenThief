// Game/cMotionControllerAnim_7.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BA9F50.h"
#include "Game/Struct_10BA9F50.h"

class Object_10C2F030
{
public:
    char Unknown00[0x38];
    Struct_10BA9F50 Unknown38;
};

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 50);
    virtual Struct_10BA9F50 GetFacingRotation();

    char Unknown04[4];
    Class_10BA9F50* Unknown08;
    char Unknown0C[4];
    Object_10C2F030* Unknown10;
    char Unknown14[0x20];
    Struct_10BA9F50 Unknown34;
};

// FUNCTION: 0x10C2F030 ?GetFacingRotation@cMotionControllerAnim@@UAE?AUStruct_10BA9F50@@XZ
Struct_10BA9F50 cMotionControllerAnim::GetFacingRotation()
{
    Struct_10BA9F50 Value = Unknown10->Unknown38;
    Unknown08->CopyPosition(&Value);
    Value.Unknown00 = Unknown34.Unknown00;
    Value.Unknown04 += Unknown34.Unknown04;
    Value.Unknown08 = Unknown34.Unknown08;
    return Value;
}
