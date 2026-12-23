// Game/Class_10E6DA64.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include <string.h>
#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"

extern const char DAT_10e47660[];

Class_10905A90_Member* GetAllocator();

class Class_10AAB970_Unknown24
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 19);
    virtual const char** Virtual25(char** A);
};

class Class_10AAB970_Unknown0C
{
public:
    char Unknown00[0x24];
    Class_10AAB970_Unknown24* Unknown24;
};

class Class_10E6DA64
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual Class_10AAB970_Unknown0C* FindByName(const char** Name, int A);

    Class_10E6DA64* Init();

    int m_Count;
    int Unknown08;
    Class_10AAB970_Unknown0C** m_Elements;
    int Unknown10;
    int Unknown14;
    int Unknown18;
};

// FUNCTION: 0x10AAB970 ?FindByName@Class_10E6DA64@@UAEPAVClass_10AAB970_Unknown0C@@PAPBDH@Z
Class_10AAB970_Unknown0C* Class_10E6DA64::FindByName(const char** Name, int A)
{
    char* Key;
    for (int i = 0; i < m_Count; i++)
    {
        const char** Slot = m_Elements[i]->Unknown24->Virtual25(&Key);
        const char* Want = DAT_10e47660;
        if (*Slot)
            Want = *Slot;
        const char* Have = *Name ? *Name : DAT_10e47660;
        bool Equal = strcmp(Have, Want) == 0;
        if (Key)
        {
            char* Block = Key - 4;
            GetAllocator()->Virtual5(Block);
            Key = 0;
        }
        if (Equal)
            return m_Elements[i];
    }
    return 0;
}
