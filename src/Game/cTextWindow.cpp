// Game/cTextWindow.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cTextWindow.h"

class Class_10E6B078_Member
{
public:
    UNKNOWN_VIRTUALS(0, 53);
    virtual void Virtual53();
    UNKNOWN_VIRTUALS(54, 10);
    virtual void Virtual64();
    UNKNOWN_VIRTUALS(65, 5);
    virtual void Virtual70(int A);
};

// FUNCTION: 0x10A529E0 ?HandleKey@cTextWindow@@UAE_NH_N0@Z
bool cTextWindow::HandleKey(int A, bool B, bool C)
{
    if (Virtual53() && Virtual64(4) && B)
    {
        switch (A)
        {
        case 0x1d:
            if (C)
            {
                if (Unknown0C4)
                    Unknown0C4->Virtual70(2);
                return true;
            }
            break;
        case 0x1e:
            return false;
        }
    }
    return false;
}
