// Game/cSampleStats_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Struct_10BD7F70.h"

class cSampleStats
{
public:
    UNKNOWN_VIRTUALS(0, 72);
    virtual void ProcessEntry(int Index);
    virtual void Virtual73(int* A, int* B);

    char Unknown04[0x7C];
    int EntryCount;
    int Unknown84;
    Struct_10BD7F70* Entries;
};

// FUNCTION: 0x10BD7F70 ?ProcessEntry@cSampleStats@@UAEXH@Z
void cSampleStats::ProcessEntry(int Index)
{
    if (Index >= 0 && Index < EntryCount)
    {
        Struct_10BD7F70* Entry = &Entries[Index];
        Virtual73(Entry->Unknown00, Entry->Unknown0C);
    }
}
