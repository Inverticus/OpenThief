// Game/cConversation_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10C00A60.h"

extern "C" void* memmove(void* Dest, const void* Src, unsigned int Count);

// A node of the table, and the entries it holds (an entry is a node too): deleted with delete, asked Virtual1.
// Its count sits at +8 and its entries at +0x10: the Class_10C00A60 layout starts at +8.
class Class_10A82840_Unknown10
{
public:
    virtual ~Class_10A82840_Unknown10();
    virtual int Virtual1();

    int Unknown04;
    int Unknown08;
    int Unknown0C;
    Class_10A82840_Unknown10** Unknown10;
};

class cConversation
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 34);
    virtual void DeleteChild(Class_10A82840_Unknown10* Table, Class_10A82840_Unknown10* Item);

    int m_ConEvents;
    int Unknown08;
    int Unknown0C;
    Class_10A82840_Unknown10* Unknown10;
};

// FUNCTION: 0x10A82840 ?DeleteChild@cConversation@@UAEXPAVClass_10A82840_Unknown10@@0@Z
void cConversation::DeleteChild(Class_10A82840_Unknown10* Table, Class_10A82840_Unknown10* Item)
{
    if (!Table)
        Table = Unknown10;
    Class_10C00A60* Array = (Class_10C00A60*)&Table->Unknown08;
    for (int i = 0; i < Array->m_Count; i++)
    {
        Class_10A82840_Unknown10* Entry = Table->Unknown10[i];
        if (Entry == Item)
        {
            delete Table->Unknown10[i];
            if (i != Array->m_Count - 1)
            {
                int From = i + 1;
                int To = i;
                int Count = Array->m_Count - i - 1;
                if (From != To && Count)
                    memmove(Array->m_Data + To, Array->m_Data + From, Count * sizeof(int));
            }
            Array->FUN_10c00a60(Array->m_Count - 1);
            return;
        }
        if (!Entry->Virtual1())
            DeleteChild(Table->Unknown10[i], Item);
    }
}
