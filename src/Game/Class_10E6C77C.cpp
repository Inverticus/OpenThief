// Game/Class_10E6C77C.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/cString.h"

class FName
{
public:
    cString FUN_10af9730() const;

    unsigned long Value;
};

void WriteString(void* Stream, int* Value);

class Class_10E6C77C
{
public:
    UNKNOWN_VIRTUALS(0, 10);
    virtual void WriteValue(int A, void* Stream);

    FName m_Name;
};

// FUNCTION: 0x10A8D0A0 ?WriteValue@Class_10E6C77C@@UAEXHPAX@Z
void Class_10E6C77C::WriteValue(int A, void* Stream)
{
    WriteString(Stream, (int*)&m_Name.FUN_10af9730());
}
