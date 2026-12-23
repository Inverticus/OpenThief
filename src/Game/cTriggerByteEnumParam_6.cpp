// Game/cTriggerByteEnumParam_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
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

void WriteInt(void* A, int B);

void WriteString(void* Stream, int* Value);

class cTriggerByteEnumParam
{
public:
    UNKNOWN_VIRTUALS(0, 10);
    virtual void Write(int A, void* B);

    int Unknown04;
    int m_Index;
    FName m_Name;
};

// FUNCTION: 0x10A8C390 ?Write@cTriggerByteEnumParam@@UAEXHPAX@Z
void cTriggerByteEnumParam::Write(int A, void* B)
{
    WriteInt(B, m_Index);
    WriteString(B, (int*)&m_Name.FUN_10af9730());
}
