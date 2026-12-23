// Game/Class_10E88AF8_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E822B0
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual void FUN_10aa7100(bool A);
};

class Class_10E88AF8 : public Class_10E822B0
{
public:
    virtual void FUN_10b7a860(bool A);
    UNKNOWN_VIRTUALS(18, 36);
    virtual bool Virtual54();
    UNKNOWN_VIRTUALS(55, 61);
    virtual void Virtual116();
};

// FUNCTION: 0x10B7A860 ?FUN_10b7a860@Class_10E88AF8@@UAEX_N@Z
void Class_10E88AF8::FUN_10b7a860(bool A)
{
    Class_10E822B0::FUN_10aa7100(A);
    if (Virtual54())
        Virtual116();
}
