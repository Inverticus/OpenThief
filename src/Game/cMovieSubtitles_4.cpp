// Game/cMovieSubtitles_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/WindowManager.h"

class Class_10AF7F80;

class cFMVWindow
{
public:
    virtual ~cFMVWindow();
    virtual void LoadConfig(Class_10AF7F80* A, Class_10AF7F80* B);

    void Update(float A);
};

class cMovieSubtitles : public cFMVWindow
{
public:
    UNKNOWN_VIRTUALS(2, 51);
    virtual bool Virtual53();
    UNKNOWN_VIRTUALS(54, 52);
    virtual void FUN_10b31580(float Value);

    bool IsPlaying();
    void UpdateSecond(float Value);

    char Unknown04[0x134];
    bool Unknown138;
    char Unknown139[0x7];
    float Unknown140;
};

extern WindowManager* GWindowManager;

// FUNCTION: 0x10B31580 ?FUN_10b31580@cMovieSubtitles@@UAEXM@Z
void cMovieSubtitles::FUN_10b31580(float Value)
{
    Update(Value);
    if (IsPlaying() && Unknown138)
    {
        Unknown140 = Value + Unknown140;
        UpdateSecond(Value);
    }
    if (Virtual53())
    {
        if (!IsPlaying())
            GWindowManager->FUN_109e8930(this);
    }
}
