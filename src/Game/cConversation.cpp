// Game/cConversation.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/TimeManager.h"

class Class_10E6C1F0_Unknown10
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual int Virtual5();
};

class cConversation
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual int FUN_10a80bc0(int A);
    virtual int Virtual6();
    UNKNOWN_VIRTUALS(7, 4);
    virtual bool Virtual11();

    char m_ConEvents[0xC];
    Class_10E6C1F0_Unknown10* Unknown10;
};

// FUNCTION: 0x10A80BC0 ?FUN_10a80bc0@cConversation@@UAEHH@Z
int cConversation::FUN_10a80bc0(int A)
{
    if (TimeManager::Instance()->IsPaused())
        return 0;
    int Result = Virtual6();
    if (Result)
    {
        Result = Unknown10->Virtual5();
        if (Result && !A)
            Result = Virtual11();
    }
    return Result;
}
