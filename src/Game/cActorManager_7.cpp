// Game/cActorManager_7.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class cActorManager
{
public:
    virtual void Virtual0(int Code, int A, int B, int C);
    UNKNOWN_VIRTUALS(1, 14);
    virtual void Virtual15(int A, int B, int C);
};

// FUNCTION: 0x10ACBF70 ?Virtual0@cActorManager@@UAEXHHHH@Z
void cActorManager::Virtual0(int Code, int A, int B, int C)
{
    if (Code == 0x10)
        Virtual15(A, B, C);
}
