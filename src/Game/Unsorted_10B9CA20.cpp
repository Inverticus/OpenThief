// Game/Unsorted_10B9CA20.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10B9CA20_Item
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual ~Class_10B9CA20_Item();
};

struct Struct_10B9CA20
{
    int Unknown00;
    int Unknown04;
    Class_10B9CA20_Item** Unknown08;
};

// FUNCTION: 0x10B9CA20 ?ClearItems@@YAXPAUStruct_10B9CA20@@@Z
void ClearItems(Struct_10B9CA20* List)
{
    for (int i = 0; i < List->Unknown00; i++)
        delete List->Unknown08[i];
    List->Unknown00 = 0;
}
