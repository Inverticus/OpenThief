#include "Game/UI/LoadingScreen.h"

#include <math.h>

#include "Game/Core/cIntArray.h"
#include "Game/Core/cString.h"
#include "Game/Core/cStringArray.h"
#include "Game/Rendering/Direct3D.h"
#include "Game/UI/cTextBatch.h"

extern bool DAT_10ffc855;

extern bool LoadingShowHints;           // 0x10EFFBEC
extern int LoadingStage;                // 0x10EFFBF8, -1 before the first
extern IDirect3DDevice8* LoadingDevice; // 0x10F35B0C
extern IDirect3DTexture8* LoadingPicture; // 0x10F35B10
extern IDirect3DTexture8* LoadingLogo;  // 0x10F35B14
extern bool LoadingScreenShown;         // 0x10F35B1C
extern float LoadingPercent;            // 0x10F35B20, as last drawn
extern bool LoadingStageStarted;        // 0x10F35B24
extern cTextBatch* LoadingTexts[2];     // 0x10F35B38, the hint and the version
extern int LoadingHint;                 // 0x10F35B44, the index of the current one
extern bool LoadingHintChanged;         // 0x10F35B48
extern int LoadingStageCount;           // 0x10F35B54
extern bool LoadingStageAlmostDone;     // 0x10F35B58
extern cString LoadingShownHint;        // 0x10F35D9C, the one in LoadingTexts
extern cStringArray LoadingHints;       // 0x10F35DA0
extern cIntArray LoadingStageStarts;    // 0x10F35DAC, in percent of the bar, and 100 at the end

// FUNCTION: 0x109E0430
void StartNextLoadingStage()
{
    if (LoadingStageCount == 0)
        InitLoadingStages();
    if (!LoadingScreenShown)
    {
        DropFirstLoadingStage();
        return;
    }
    LoadingStage++;
    LoadingStageStarted = true;
    LoadingStageAlmostDone = false;
    if (LoadingStage >= LoadingStageCount)
        LoadingStage = LoadingStageCount - 1;
}

// FUNCTION: 0x109E1360
void GetLoadingHint(cString& Hint)
{
    if (!LoadingHints.m_Count)
        LoadLoadingHints();
    if (LoadingHint < LoadingHints.m_Count)
    {
        Hint = LoadingHints.m_Items[LoadingHint];
        return;
    }
    Hint = cString("");
}

// FUNCTION: 0x109E1E60
void RedrawLoadingScreen(bool UpdateHint)
{
    DrawLoadingScreen(LoadingPercent, UpdateHint);
}

// FUNCTION: 0x109E1E80
void DrawLoadingProgress(float Progress, bool Force)
{
    if (LoadingStage != -1 && DAT_10ffc855 && LoadingStageStarted)
    {
        if (Progress > 1.0f)
            Progress = 1.0f;
        else if (Progress < 0.0f)
            Progress = 0.0f;
        if (Progress > 0.97 && !LoadingStageAlmostDone)
            LoadingStageAlmostDone = true;
        int Start = LoadingStageStarts.m_Items[LoadingStage];
        int End = LoadingStageStarts.m_Items[LoadingStage + 1];
        float Percent = (float)(End - Start) * Progress + (float)Start;
        if (Force || fabs(Percent - LoadingPercent) > 0.1f)
        {
            LoadingPercent = Percent;
            if (LoadingDevice)
            {
                LoadingDevice->Clear(0, 0, D3DCLEAR_TARGET | D3DCLEAR_ZBUFFER, 0, 1.0f, 0);
                DrawLoadingScreen(Percent, true);
                LoadingDevice->Present(0, 0, 0, 0);
            }
        }
    }
}

// FUNCTION: 0x109E1F90
void UpdateLoadingProgress(float Progress)
{
    UpdateLoadingHint();
    bool Force = false;
    if (LoadingHintChanged)
    {
        Force = true;
        LoadingHintChanged = false;
    }
    DrawLoadingProgress(Progress, Force);
}

// FUNCTION: 0x109E2840
void ResetLoadingScreen()
{
    LoadingShownHint = cString("");
    LoadingHints.SetCount(0);
    for (int i = 0; i < 2; i++)
    {
        cTextBatch* Text = LoadingTexts[i];
        if (Text)
        {
            delete Text;
            LoadingTexts[i] = 0;
        }
    }
    if (LoadingPicture)
    {
        LoadingPicture->Release();
        LoadingPicture = 0;
    }
    if (LoadingLogo)
    {
        LoadingLogo->Release();
        LoadingLogo = 0;
    }
    LoadingScreenShown = false;
    LoadingPercent = 0.0f;
    LoadingShowHints = true;
}

// FUNCTION: 0x109E2930
void FinishLoadingProgress()
{
    UpdateLoadingHint();
    bool Force = false;
    if (LoadingHintChanged)
    {
        Force = true;
        LoadingHintChanged = false;
    }
    DrawLoadingProgress(1.0f, Force);
    LoadingStageStarted = false;
}
