// Game/Class_10E82214.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Class_10E68F74.h"

class Class_10B59640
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
    UNKNOWN_VIRTUALS(10, 70);
    virtual bool Virtual80();

    void FUN_10a53560(int A);
    void FUN_10b59430();
    void FUN_10b59640(int A);
};

Class_10905A90_Member* GetAllocator();

// A growable array of pointers: a count, the bytes allocated and the block,
// grown and shrunk 16 entries at a time.
class cIntArray
{
public:
    void SetCount(int NewCount)
    {
        int Capacity = !Unknown08 ? 0 : m_CapacityBytes / sizeof(void*);
        GetAllocator()->Virtual8(0, 0);
        if (NewCount > Capacity)
        {
            int NewCapacity = NewCount;
            if (Capacity)
                NewCapacity = (NewCount & ~15) + 16;
            Unknown08 = (void**)GetAllocator()->Virtual3(Unknown08, NewCapacity * sizeof(void*), 0, 0, 0, 0);
            m_CapacityBytes = NewCapacity * sizeof(void*);
        }
        else if (NewCount <= Capacity - 16)
        {
            if (NewCount == 0)
            {
                GetAllocator()->Virtual5(Unknown08);
                Unknown08 = 0;
                m_CapacityBytes = 0;
            }
            else
            {
                int NewCapacity = (NewCount & ~15) + 16;
                Unknown08 = (void**)GetAllocator()->Virtual3(Unknown08, NewCapacity * sizeof(void*), 0, 0, 0, 0);
                m_CapacityBytes = NewCapacity * sizeof(void*);
            }
        }
        GetAllocator()->Virtual9();
        Unknown00 = NewCount;
    }

    ~cIntArray()
    {
        SetCount(0);
        if (m_CapacityBytes)
        {
            GetAllocator()->Virtual5(Unknown08);
            Unknown08 = 0;
            m_CapacityBytes = 0;
        }
    }

    int Unknown00;
    int m_CapacityBytes;
    void** Unknown08;
};

// What the array at +0x0C owns, deleted through its virtual destructor.
class Class_10B59320_Element
{
public:
    virtual ~Class_10B59320_Element();
};

class Class_10E82214 : public Class_10E68F74
{
public:
    virtual ~Class_10E82214();

    cIntArray m_Elements;
    int Unknown18;
};

// FUNCTION: 0x10B59300 ??_GClass_10E82214@@UAEPAXI@Z
// Compiler-generated: emitted with the class's vtable by 0x10B59320's definition in this unit.

// FUNCTION: 0x10B59320 ??1Class_10E82214@@UAE@XZ
Class_10E82214::~Class_10E82214()
{
    int Count = m_Elements.Unknown00;
    Unknown18 = 0;
    for (int i = 0; i < Count; i++)
        delete (Class_10B59320_Element*)m_Elements.Unknown08[i];
}

// FUNCTION: 0x10B59640 ?FUN_10b59640@Class_10B59640@@QAEXH@Z
void Class_10B59640::FUN_10b59640(int A)
{
    FUN_10a53560(A);
    if (!Virtual80())
        FUN_10b59430();
}
