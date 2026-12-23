// Game/Unsorted_10B2E9D0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cIntArray.h"
#include "Game/Class_10B2ED00.h"

// The object at +0x118: its slot 38 fills the array passed in.
class Class_10B2ED00_Unknown118
{
public:
    UNKNOWN_VIRTUALS(0, 38);
    virtual void Virtual38(cIntArray* Out);
};

// The object at +0x11C: its slot 38 fills the array passed in.
class Class_10B2ED00_Unknown11c
{
public:
    UNKNOWN_VIRTUALS(0, 38);
    virtual void Virtual38(cIntArray* Out);
};

// FUNCTION: 0x10B2ED00 ?FUN_10b2ed00@Class_10B2ED00@@QAE_NXZ
bool Class_10B2ED00::FUN_10b2ed00()
{
    if (Unknown149 != 0)
    {
        if (Unknown11c != 0)
        {
            cIntArray Items;
            Unknown11c->Virtual38(&Items);
            int Value;
            if (Items.Count != 0)
                Value = Items.Data[0];
            else
                Value = 0;
            return Value != 0;
        }
    }
    else
    {
        if (Unknown118 != 0)
        {
            cIntArray Items;
            Unknown118->Virtual38(&Items);
            int Value;
            if (Items.Count != 0)
                Value = Items.Data[0];
            else
                Value = 0;
            return Value != 0;
        }
    }
    return false;
}
