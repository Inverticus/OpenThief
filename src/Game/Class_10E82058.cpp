// Game/Class_10E82058.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E67FD0
{
public:
    UNKNOWN_VIRTUALS(0, 55);
    virtual void FUN_10a52a90(int A);

    char Unknown04[0x114];
};

class Class_10B59640 : public Class_10E67FD0
{
public:
    void FUN_10b59430();
};

class Class_10E82058 : public Class_10B59640
{
public:
    virtual void FUN_10b59600(int A);
    UNKNOWN_VIRTUALS(57, 14);
    virtual int Virtual71();
    UNKNOWN_VIRTUALS(72, 25);
    virtual void Virtual97();
};

// FUNCTION: 0x10B59600 ?FUN_10b59600@Class_10E82058@@UAEXH@Z
void Class_10E82058::FUN_10b59600(int A)
{
    Class_10E67FD0::FUN_10a52a90(A);
    bool Zero = (A == 0);
    if (!Zero && A != Virtual71())
        FUN_10b59430();
    else if (Zero)
        Virtual97();
}
