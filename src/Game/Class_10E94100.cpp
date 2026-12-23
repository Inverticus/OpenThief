// Game/Class_10E94100.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10AAF570.h"
#include "Game/Class_10AAF570_Field10.h"
#include "Game/Class_10BC4BF0_Member.h"
#include "Game/Class_109A6AA0.h"

class Class_10E94100
{
public:
    UNKNOWN_VIRTUALS(0, 67);
    virtual void Virtual67(int* A);

    void FUN_10bc4e30(int A);

    // The accessor at 0x10BC4BF0, which the compiler inlines here.
    int GetTargetLinkType()
    {
        Class_10AAF570* Target = Unknown04->Unknown0C;
        if (!Target)
            return 0;
        return Target->GetLinkType();
    }

    Class_10BC4BF0_Member* Unknown04;
};

// FUNCTION: 0x10BC4E30 ?FUN_10bc4e30@Class_10E94100@@QAEXH@Z
void Class_10E94100::FUN_10bc4e30(int A)
{
    if (GetTargetLinkType())
    {
        char Local[0xC];
        Virtual67((int*)&Local);
        if (!((Class_109A6AA0*)&Local)->FUN_109a6aa0())
            ((Class_10AAF570_Field10*)GetTargetLinkType())->Virtual69((int*)&Local, A);
    }
}
