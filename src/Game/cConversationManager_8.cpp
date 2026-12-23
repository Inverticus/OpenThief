// Game/cConversationManager_8.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"

Class_10905A90_Member* GetAllocator();

class Class_10A13BC0_Data
{
public:
    int* Unknown00;
    int Unknown04;
};

class cConversationManager
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3();
    virtual void Virtual4();
    virtual void Virtual5();
    virtual void Virtual6();
    virtual void Virtual7();
    virtual void Virtual8();
    virtual void Virtual9();
    UNKNOWN_VIRTUALS(10, 13);
    virtual int Virtual23(int Key);

    void ResolvePending();

    char Unknown04[0x38];
    int Count;
    unsigned m_DataBytes;
    Class_10A13BC0_Data* Data;
};

// FUNCTION: 0x10A13BC0 ?ResolvePending@cConversationManager@@QAEXXZ
void cConversationManager::ResolvePending()
{
    int Num = Count;
    for (int i = 0; i < Num; i++)
    {
        int* Dest = Data[i].Unknown00;
        *Dest = Virtual23(Data[i].Unknown04);
    }
    unsigned Capacity;
    if (Data == 0)
        Capacity = 0;
    else
        Capacity = m_DataBytes / sizeof(Class_10A13BC0_Data);
    GetAllocator()->Virtual8(0, 0);
    if ((int)Capacity < 0)
    {
        int NewCapacity = 0;
        if (Capacity)
            NewCapacity = 0x10;
        Data = (Class_10A13BC0_Data*)GetAllocator()->Virtual3(Data, NewCapacity * sizeof(Class_10A13BC0_Data), 0, 0, 0, 0);
        m_DataBytes = NewCapacity * sizeof(Class_10A13BC0_Data);
    }
    else if ((int)(Capacity - 16) >= 0)
    {
        GetAllocator()->Virtual5(Data);
        Data = 0;
        m_DataBytes = 0;
    }
    GetAllocator()->Virtual9();
    Count = 0;
}
