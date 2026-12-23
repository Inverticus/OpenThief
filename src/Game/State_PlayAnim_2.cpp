// Game/State_PlayAnim_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10E8BE68.h"
#include "Game/Class_10BD1320.h"
#include "Game/Class_10E93138.h"
#include "Game/Item_10BD1320.h"
#include "Game/FArchive.h"

void FUN_10c11ff0(FArchive& Ar, int* Value);

class State_PlayAnim : public Class_10E90D70
{
public:
    UNKNOWN_VIRTUALS(1, 63);
    virtual void Serialize(FArchive& Ar);

    State_PlayAnim(int A, int B, int C, bool D);

    State_PlayAnim* Construct(int A, int B, int C, bool D);

    Class_10BD1320 m_Items;
    int Unknown4C;
    int Unknown50;
    bool Unknown54;
    bool Unknown55;
    char Pad56[0x2];
};

// FUNCTION: 0x10BD0A50 ?Serialize@State_PlayAnim@@UAEXAAVFArchive@@@Z
void State_PlayAnim::Serialize(FArchive& Ar)
{
    ((Class_10E8BE68*)this)->Class_10E8BE68::Serialize(Ar);
    int Count = m_Items.m_Count;
    Ar.Serialize(&Count, 4);
    if (Ar.Unknown14)
        m_Items.FUN_10bd0410(Count);
    for (int i = 0; i < Count; i++)
        ((Class_10E93138*)&m_Items.m_Items[i])->Serialize(Ar); // the element's one virtual, with the archive
    FUN_10c11ff0(Ar, &Unknown4C);
    unsigned char Flag = Unknown50;
    Ar.Serialize(&Flag, 1);
    if (Ar.Unknown14)
        Unknown50 = Flag;
    Ar.Serialize(&Unknown54, 1);
    Ar.Serialize(&Unknown55, 1);
}
