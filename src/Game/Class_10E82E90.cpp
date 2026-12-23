// Game/Class_10E82E90.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10B5BA50_Unknown174
{
public:
    UNKNOWN_VIRTUALS(0, 53);
    virtual bool Virtual53();
    virtual void Virtual54();
    virtual void Virtual55();
    virtual void Virtual56(int A);
};

class Class_10E82E90
{
public:
    UNKNOWN_VIRTUALS(0, 53);
    virtual void Virtual53();
    virtual void Virtual54();
    virtual void Virtual55();
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 49);
    virtual void Refresh(int A);

    void FUN_10b45b90(int A);

    int FindIndex()
    {
        for (int i = 0; i < Unknown168; i++)
        {
            if (Unknown0C4 != 0 && Unknown0C4 == Unknown170[i])
                return i;
        }
        return -1;
    }

    char Unknown04[0xC0];
    int Unknown0C4;
    char Pad0C8[0xA0];
    int Unknown168;
    char Pad16C[0x4];
    int* Unknown170;
    Class_10B5BA50_Unknown174* Unknown174;
};

// FUNCTION: 0x10B5BA50 ?Refresh@Class_10E82E90@@UAEXH@Z
void Class_10E82E90::Refresh(int A)
{
    FUN_10b45b90(A);
    bool Found = FindIndex() != -1;
    if (Unknown174 && Unknown174->Virtual53() != Found)
        Unknown174->Virtual56(Found ? 2 : 0);
}
