// Game/Unsorted_10A51580.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E67BD8
{
public:
    virtual void Virtual0();

    void RemoveWindow(int A);
};

class Class_1092E930
{
public:
    void SetCount(int A);

    int m_Count;
    int m_CapacityBytes;
};

class Class_10A51A40 : public Class_10E67BD8
{
public:
    UNKNOWN_VIRTUALS(1, 95);
    virtual int Virtual96();

    void SetValueAt(int A, int B);

    char Unknown04[0x11C];
    Class_1092E930 Unknown120;
    int Unknown128;
    Class_1092E930 Unknown12C;
    int* Unknown134;
};

// FUNCTION: 0x10A51A40 ?SetValueAt@Class_10A51A40@@QAEXHH@Z
void Class_10A51A40::SetValueAt(int A, int B)
{
    if (A < 0)
        return;
    if (A >= Virtual96())
        return;
    int Next = A + 1;
    if (Unknown120.m_Count < Next)
        Unknown120.SetCount(Next);
    if (Unknown12C.m_Count < Next)
        Unknown12C.SetCount(Next);
    Unknown134[A] = B;
    RemoveWindow(A);
}
