// Game/State_Search_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class State_Search
{
public:
    UNKNOWN_VIRTUALS(0, 80);
    virtual int FUN_10bd7e40(int A, int B, int C);

    void FUN_10bd46e0();
    void FUN_10bd6ac0(int A, int B);
    bool FUN_10bd3f10(int A);

    char m_Owner[0xE8];
    int UnknownEC;
    char UnknownF0[4];
    int UnknownF4;
    char UnknownF8[4];
    bool UnknownFC;
};

// FUNCTION: 0x10BD7E40 ?FUN_10bd7e40@State_Search@@UAEHHHH@Z
int State_Search::FUN_10bd7e40(int A, int B, int C)
{
    if (!UnknownFC)
        FUN_10bd46e0();
    if (UnknownF4 <= UnknownEC)
        FUN_10bd6ac0(10, C);
    if (UnknownF4 <= UnknownEC)
        return 2;
    return FUN_10bd3f10(A) != 0;
}
