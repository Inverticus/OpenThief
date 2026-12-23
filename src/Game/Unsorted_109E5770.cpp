// Game/Unsorted_109E5770.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cString.h"
#include "Game/Class_109E5910.h"
#include "Game/Class_10D3F830.h"
#include "Game/Entry_10C32C30.h"
#include "Game/Class_109E59D0.h"
#include "Game/Class_10C49740.h"
#include "Game/cIntArray.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Class_109E5770.h"

class Class_10E5B2C0
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 7);
    virtual void Virtual8();
    virtual void Virtual9();
    UNKNOWN_VIRTUALS(10, 30);
    virtual void Virtual40();
    UNKNOWN_VIRTUALS(41, 3);
    virtual void AddValue(int Value);

    char Unknown04[0xB4];
    cIntArray m_Values;
};

int FUN_10af36e0(const char* A, const char* B);

Class_10905A90_Member* GetAllocator();

class Class_109E5770_Obj
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 7);
    virtual void Virtual8();
    virtual void Virtual9();
    UNKNOWN_VIRTUALS(10, 30);
    virtual void Virtual40(int A);
};

// FUNCTION: 0x109E59D0 ?FindEntry@Class_109E59D0@@QAEPAUEntry_10C32C30@@PAH@Z
Entry_10C32C30* Class_109E59D0::FindEntry(int* Key)
{
    Entry_10C32C30* Entry = 0;
    Entry_10C32C30* Found = 0;
    if (m_Entries.FUN_10d3f830(Key))
    {
        m_Entries.FUN_10c49740(Key, &Found);
        Entry = Found;
    }
    return Entry;
}
