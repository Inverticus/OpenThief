// Game/Unsorted_10B56390.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B56410.h"
#include "Game/Class_10B56390.h"

class Class_10B56410_Unknown190;

class Class_10B56410_Unknown194;

struct Struct_10B56410_Key
{
    unsigned char Unknown00;
    unsigned char Unknown01;
    unsigned char Unknown02;
    unsigned char Unknown03;
};

class Class_10B56410_Unknown190
{
public:
    UNKNOWN_VIRTUALS(0, 123);
    virtual void Virtual123(Struct_10B56410_Key* A);
};

class Class_10B56410_Unknown194
{
public:
    UNKNOWN_VIRTUALS(0, 123);
    virtual void Virtual123(Struct_10B56410_Key* A);
};

struct Struct_10B56410_Entry
{
    Class_10B56410_Unknown190* Unknown00;
    int Unknown04;
};

struct Struct_10B56410_Elem
{
    int Unknown00;
    Class_10B56410_Unknown194* Unknown04;
    Struct_10B56410_Entry Unknown08[2];
    bool Unknown18;
};

class Class_10B56390_Unknown16C
{
public:
    char Unknown00[0x1C];
    int Unknown1C;
    int Unknown20;
    float Unknown24;
};

// FUNCTION: 0x10B56390 ?FUN_10b56390@Class_10B56390@@QAEPAVClass_10B56390_Unknown16C@@HHM@Z
Class_10B56390_Unknown16C* Class_10B56390::FUN_10b56390(int A, int B, float C)
{
    for (int i = 0; i < 12; i++)
    {
        Class_10B56390_Unknown16C* Obj = Unknown16C[i];
        if (Obj->Unknown1C == A && (A != 0x3f || (Obj->Unknown20 == B && (Obj->Unknown24 >= 0.0f) == (C >= 0.0f))))
            return Obj;
    }
    return 0;
}

// FUNCTION: 0x10B56410 ?UpdateHighlight@Class_10B56410@@QAEXXZ
void Class_10B56410::UpdateHighlight()
{
    Struct_10B56410_Key Key;
    int Index = m_Index;
    int Sub = m_SubIndex;
    Class_10B56410_Unknown190* Obj;
    if (Index >= 0 && Index < 0xC && Sub >= 0 && Sub < 2 && !m_Rows[Index]->Unknown18)
        Obj = m_Rows[Index]->Unknown08[Sub].Unknown00;
    else
        Obj = 0;
    if (m_Highlight)
    {
        Key.Unknown00 = 0xe3;
        Key.Unknown01 = 0xb4;
        Key.Unknown02 = 0x92;
        Key.Unknown03 = 0xff;
        m_Highlight->Virtual123(&Key);
    }
    if (m_HighlightSecondary)
    {
        Key.Unknown00 = 0xad;
        Key.Unknown01 = 0x57;
        Key.Unknown02 = 0x61;
        Key.Unknown03 = 0xff;
        m_HighlightSecondary->Virtual123(&Key);
    }
    m_Highlight = Obj;
    if (!Obj)
    {
        m_HighlightSecondary = 0;
        return;
    }
    Key.Unknown00 = 0xff;
    Key.Unknown01 = 0x57;
    Key.Unknown02 = 0x6a;
    Key.Unknown03 = 0xff;
    Obj->Virtual123(&Key);
    Class_10B56410_Unknown194* Next = m_Rows[m_Index]->Unknown04;
    m_HighlightSecondary = Next;
    Key.Unknown00 = 0xff;
    Key.Unknown01 = 0x57;
    Key.Unknown02 = 0x6a;
    Key.Unknown03 = 0xff;
    Next->Virtual123(&Key);
}
