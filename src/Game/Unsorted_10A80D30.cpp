// Game/Unsorted_10A80D30.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include <stdio.h>
#include "Core/VTable.h"
#include "Game/Class_10A80D30.h"
#include "Game/Class_10AA7530.h"

class Class_10AA7530;

class cConversation
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 5);
    virtual void Virtual7();
    UNKNOWN_VIRTUALS(8, 22);
    virtual bool FUN_10a80d90(int A);
    UNKNOWN_VIRTUALS(31, 3);
    virtual void Virtual34(int A);
    UNKNOWN_VIRTUALS(35, 4);
    virtual void DispatchToConEvents(int A, int B);

    int m_ConEvents;
    char Unknown08[4];
    Class_10AA7530** Unknown0C;
    char Unknown10[4];
    int Unknown14;
    int Unknown18;
    char Unknown1C[4];
    int* Unknown20;
};

extern char DAT_10e6c0f0[];

extern void* DAT_10e6c0f8[];

class Object_10A80D30
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 5);
    virtual int Virtual7(FILE* File, int A);
};

// FUNCTION: 0x10A80D30 ?WriteLines@Class_10A80D30@@QAE_NPAU_iobuf@@H@Z
bool Class_10A80D30::WriteLines(FILE* File, int A)
{
    fprintf(File, DAT_10e6c0f0, DAT_10e6c0f8, Subject);
    for (int i = 0; i < ChildCount; i++)
    {
        if (!Children[i]->Virtual7(File, A))
            return false;
    }
    return true;
}

// FUNCTION: 0x10A80D90 ?FUN_10a80d90@cConversation@@UAE_NH@Z
bool cConversation::FUN_10a80d90(int A)
{
    if (A != 0 && A == Unknown14)
    {
        while (Unknown18 != 0)
            Virtual34(*Unknown20);
        Unknown14 = 0;
        return true;
    }
    return false;
}

// FUNCTION: 0x10A80DE0 ?DispatchToConEvents@cConversation@@UAEXHH@Z
void cConversation::DispatchToConEvents(int A, int B)
{
    for (int i = 0; i < m_ConEvents; i++)
    {
        if (!Unknown0C[i]->Virtual1())
            Unknown0C[i]->FUN_10aa7530(A, B);
    }
}
