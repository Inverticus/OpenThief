// Game/Unsorted_10B2A510.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/cString.h"
#include "Game/Class_10B2A510_Unknown08.h"

class Class_10B2A510_Unknown04
{
public:
    char Unknown00[8];
    Class_10B2A510_Unknown08* Unknown08;
};

class Class_10B2A480
{
public:
    int RemoveValue(int A);

    int Unknown00;
    Class_10B2A510_Unknown04* Unknown04;
    char Unknown08[0x24];
};

class cFade
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 50);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 62);
    virtual void Virtual119(const FString& Text);

    void AdvanceFade();

    char Unknown04[0x1B4];
    Class_10B2A480 Unknown1B8;
    int m_FadeElapsed;
    Class_10B2A510_Unknown08 Unknown1E8;
};

// FUNCTION: 0x10B2A510 ?AdvanceFade@Class_10B2A750@@QAEXXZ
void cFade::AdvanceFade()
{
    Class_10B2A480* Obj = &Unknown1B8;
    m_FadeElapsed = 0;
    if (Unknown1B8.Unknown00 <= 0)
    {
        if (Unknown1E8.Unknown00.Unknown00)
        {
            char* Block = Unknown1E8.Unknown00.Unknown00 - 4;
            GetAllocator()->Virtual5(Block);
            Unknown1E8.Unknown00.Unknown00 = 0;
        }
        Virtual56(0);
        return;
    }
    Class_10B2A510_Unknown08* Item = Obj->Unknown04 != 0 ? Obj->Unknown04->Unknown08 : 0;
    if (Item)
    {
        Virtual119(FString(*Item->Unknown00));
        Unknown1E8 = *Item;
    }
    Obj->RemoveValue((int)Item);
}
