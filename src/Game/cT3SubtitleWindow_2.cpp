// Game/cT3SubtitleWindow_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Class_10B2AB30.h"

extern const char DAT_10e47660[];

class cTextWindow
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 113);
    virtual void Virtual119(const FString& Text);

    char Unknown04[0x1B4];
};

class cT3SubtitleWindow : public cTextWindow
{
public:
    void FUN_10b2acf0();

    Class_10B2AB30 Unknown1B8;
    bool Unknown1C4;
    bool Unknown1C5;
    int Unknown1C8;
    char Unknown1CC[0xC];
    char* Unknown1D8;
    int Unknown1DC;
};

// FUNCTION: 0x10B2ACF0 ?FUN_10b2acf0@cT3SubtitleWindow@@QAEXXZ
void cT3SubtitleWindow::FUN_10b2acf0()
{
    Unknown1B8.FUN_10b2a8a0(0);
    {
        FString Empty(DAT_10e47660);
        Virtual119(Empty);
    }
    if (Unknown1D8)
    {
        char* Block = Unknown1D8 - 4;
        GetAllocator()->Virtual5(Block);
        Unknown1D8 = 0;
    }
    Unknown1C5 = false;
    Unknown1C8 = 0;
    Unknown1DC = 0;
    Unknown1C4 = true;
}
