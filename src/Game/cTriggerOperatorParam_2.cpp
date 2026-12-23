// Game/cTriggerOperatorParam_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/cString.h"

void WriteString(void* Stream, int* Value);

class cTriggerOperatorParam
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual cString Virtual3();
    UNKNOWN_VIRTUALS(4, 6);
    virtual void WriteValue(int A, void* Stream);
};

// FUNCTION: 0x10A8D350 ?WriteValue@cTriggerOperatorParam@@UAEXHPAX@Z
void cTriggerOperatorParam::WriteValue(int A, void* Stream)
{
    WriteString(Stream, (int*)&Virtual3());
}
