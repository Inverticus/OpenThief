// Game/Class_10E894C8_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Struct_10B8AC20.h"

class Class_10E894C8
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual Struct_10B8AC20* FUN_10b8ac20();

    char Unknown04[0x28];
    Struct_10B8AC20* Unknown2C;
};

// FUNCTION: 0x10B8AC20 ?FUN_10b8ac20@Class_10E894C8@@UAEPAUStruct_10B8AC20@@XZ
Struct_10B8AC20* Class_10E894C8::FUN_10b8ac20()
{
    if (Unknown2C && Unknown2C->Unknown04 == 2)
        return Unknown2C;
    return 0;
}
