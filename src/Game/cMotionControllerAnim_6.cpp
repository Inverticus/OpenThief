// Game/cMotionControllerAnim_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E9AC80_Result
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 9);
    virtual void Virtual14();
};

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual Class_10E9AC80_Result* Virtual4(int p1, float p2, float p3);
    virtual void Virtual5();
    virtual void Virtual6();
    virtual void FUN_10c2f010(int p1);
};

// FUNCTION: 0x10C2F010 ?FUN_10c2f010@cMotionControllerAnim@@UAEXH@Z
void cMotionControllerAnim::FUN_10c2f010(int p1)
{
    Virtual4(p1, 0.2f, -1.0f)->Virtual14();
}
