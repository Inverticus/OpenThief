// Game/cConversation_7.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cString.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Class_10A83AC0_Unknown0C.h"
#include "Game/Class_1090FD40.h"

class cString;

class cConversation
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 23);
    virtual void FUN_10a83ac0(Class_1090FD40* A);

    int m_ConEvents;
    char Unknown08[4];
    Class_10A83AC0_Unknown0C** Unknown0C;
};

// FUNCTION: 0x10A83AC0 ?FUN_10a83ac0@cConversation@@UAEXPAVClass_1090FD40@@@Z
void cConversation::FUN_10a83ac0(Class_1090FD40* A)
{
    A->SetCount(0);
    for (int i = 0; i < m_ConEvents; i++)
    {
        if (Unknown0C[i]->Virtual1() == 0)
        {
            Class_10A83AC0_Unknown0C* Item = Unknown0C[i];
            if (A->FUN_1090f160(Item->Unknown10) == -1)
            {
                int Count = A->m_Count;
                A->SetCount(Count + 1);
                A->m_Items[Count] = Item->Unknown10;
            }
            if (A->FUN_1090f160(Item->Unknown1C) == -1)
            {
                int Count = A->m_Count;
                A->SetCount(Count + 1);
                A->m_Items[Count] = Item->Unknown1C;
            }
        }
    }
}
