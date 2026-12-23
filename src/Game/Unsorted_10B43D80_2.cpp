// Game/Unsorted_10B43D80_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B45AD0.h"

class Class_10B45AD0;

void* GetWindowManager();

class WindowManager
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void Virtual4(Class_10B45AD0* Window);
};

// FUNCTION: 0x10B45AD0 ?FUN_10b45ad0@Class_10B45AD0@@QAEXH@Z
void Class_10B45AD0::FUN_10b45ad0(int A)
{
    Unknown158 = A;
    static_cast<WindowManager*>(GetWindowManager())->Virtual4(this);
}
