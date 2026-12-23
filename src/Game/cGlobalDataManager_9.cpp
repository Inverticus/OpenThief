// Game/cGlobalDataManager_9.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A161C0.h"

struct Struct_10A16F30
{
    short Unknown00;
    short Unknown02;
    int Unknown04;
};

class cGlobalDataManager
{
public:
    UNKNOWN_VIRTUALS(0, 14);
    virtual void AddFlagRef(int A);

    char m_FlagValues[4];
    Class_10A161C0 m_Flags;
};

// FUNCTION: 0x10A16F30 ?AddFlagRef@cGlobalDataManager@@UAEXH@Z
void cGlobalDataManager::AddFlagRef(int A)
{
    if (A != 0)
    {
        int Value = A;
        Struct_10A16F30 Info;
        Info.Unknown04 = 0;
        Info.Unknown00 = 0;
        Info.Unknown02 = -1;
        m_Flags.FUN_10a161c0(&Value, &Info);
    }
}
