// Game/cTriggerClassParam.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Object_10C12B50.h"
#include "Game/cString.h"

void WriteString(void* Stream, int* Value);

class cTriggerClassParam
{
public:
    UNKNOWN_VIRTUALS(0, 10);
    virtual void WriteValue(int A, void* Stream);

    Object_10C12B50* Unknown04;
};

// FUNCTION: 0x10A89130 ?WriteValue@cTriggerClassParam@@UAEXHPAX@Z
void cTriggerClassParam::WriteValue(int A, void* Stream)
{
    WriteString(Stream, (int*)&Unknown04->Virtual25());
}
