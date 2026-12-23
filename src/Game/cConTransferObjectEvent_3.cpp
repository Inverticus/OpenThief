// Game/cConTransferObjectEvent_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/cString.h"

Class_10905A90_Member* GetAllocator();

void ReadString(void* A, int* B);

struct Struct_10AA3520
{
    UNKNOWN_VIRTUALS(0, 3);
    virtual cString Virtual3(const cString& Key);
};

extern Struct_10AA3520* DAT_10f35dec;

class cConTransferObjectEvent
{
public:
    void Load(void* A, int Count, int Unused);

    char Pad00[0xc];
    cString Unknown0C;
    cString Unknown10;
    char Pad14[0x4];
    cString Unknown18;
    cString Unknown1C;
    int Unknown20;
    int Unknown24;
};

// FUNCTION: 0x10AA7250 ?Load@cConTransferObjectEvent@@QAEXPAXHH@Z
void cConTransferObjectEvent::Load(void* A, int Count, int Unused)
{
    ReadString(A, (int*)&Unknown24);
    if (Count < 0x10)
    {
        ReadString(A, (int*)&Unknown0C);
        ReadString(A, (int*)&Unknown18);
    }
    ReadString(A, (int*)&Unknown20);
    ReadString(A, (int*)&Unknown10);
    ReadString(A, (int*)&Unknown1C);
    Unknown0C = DAT_10f35dec->Virtual3(Unknown10);
    Unknown18 = DAT_10f35dec->Virtual3(Unknown1C);
}
