// Game/Unsorted_10B9CFE0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10B9D000.h"

class Class_10B9D000_Element
{
public:
    UNKNOWN_VIRTUALS(0, 36);
    virtual void Virtual36();
    UNKNOWN_VIRTUALS(37, 15);
    virtual bool Virtual52();
};

class Class_10B9CFE0_Unknown18
{
public:
    UNKNOWN_VIRTUALS(0, 36);
    virtual void Virtual36();
};

class Class_10B9CFE0
{
public:
    void FUN_10b9cfe0();

    char Unknown00[0x10];
    int Unknown10;
    int Unknown14;
    Class_10B9CFE0_Unknown18** Unknown18;
};

// FUNCTION: 0x10B9CFE0 ?FUN_10b9cfe0@Class_10B9CFE0@@QAEXXZ
void Class_10B9CFE0::FUN_10b9cfe0()
{
    Class_10B9CFE0_Unknown18* Top = (Class_10B9CFE0_Unknown18*)Unknown10;
    if (Unknown10)
        Top = Unknown18[Unknown10 - 1];
    Top->Virtual36();
}

// FUNCTION: 0x10B9D000 ?FUN_10b9d000@Class_10B9D000@@QAE_NXZ
bool Class_10B9D000::FUN_10b9d000()
{
    for (int i = 0; i < m_Count; i++)
    {
        if (m_Items[i]->Virtual52())
            return true;
    }
    return false;
}
