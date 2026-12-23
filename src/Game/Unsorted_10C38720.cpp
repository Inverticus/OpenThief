// Game/Unsorted_10C38720.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C38F20.h"
#include "Game/Class_10C7D570.h"
#include "Game/Struct_10C05A50.h"

float DistanceSquared2D(const Struct_10C05A50* A, const Struct_10C05A50* B);

struct Struct_10C38F20_Target
{
    char Unknown00[0x2C];
    Struct_10C05A50 Unknown2C;
};

class Object_10C38F20
{
public:
    UNKNOWN_VIRTUALS(0, 34);
    virtual Class_10C7D570* Virtual34();
};

// FUNCTION: 0x10C38F20 ?IsWithinRadius@Class_10C38F20@@QAEHPBUStruct_10C05A50@@H@Z
int Class_10C38F20::IsWithinRadius(const Struct_10C05A50* A, int B)
{
    float Radius = m_Radius;
    if (DistanceSquared2D(&((Struct_10C38F20_Target*)Unknown48->Virtual34()->FUN_10c7d570())->Unknown2C, A) < Radius * Radius)
        return 1;
    return 0;
}
