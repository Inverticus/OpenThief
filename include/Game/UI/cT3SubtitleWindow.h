#ifndef GAME_UI_CT3SUBTITLEWINDOW_H
#define GAME_UI_CT3SUBTITLEWINDOW_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cObjectArray.h"
#include "Game/UI/cSubtitleLine.h"
#include "Game/UI/cTextWindow.h"

// The subtitles of the HUD, typed out a few lines at a time.
class cT3SubtitleWindow : public cTextWindow
{
public:
    cT3SubtitleWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void Update(float DeltaTime);

    void AddLine(const cString& Text, const FColor& Color, bool LowPriority); // low priority: only when no other waits
    void Clear();                       // the shown subtitle and the waiting ones

    cObjectArray<cSubtitleLine> m_Lines; // 0x1B8, waiting
    bool m_CurrentIsLowPriority;        // 0x1C4
    bool m_Typed;                       // 0x1C5, the whole subtitle is on screen
    float m_HoldTime;                   // 0x1C8
    cIntArray m_LineLengths;            // 0x1CC
    cString m_Subtitle;                 // 0x1D8, the shown one
    float m_TypeTime;                   // 0x1DC
    bool m_CalculateFixedCenter;        // 0x1E0, CalculateFixedCenter in T3UI.ini
    float m_CharsPerSecond;             // 0x1E4, [Cadence] SubtitleCharsPerSecond
    float m_EndPauseSeconds;            // 0x1E8, [Cadence] SubtitleEndPauseSeconds
    float m_MinDuration;                // 0x1EC, [Cadence] MinSubtitleDuration
    int m_NumLinesToShow;               // 0x1F0, NumLinesToShow in T3UI.ini
    int Unknown1F4;                     // 0x1F4
};

#endif // GAME_UI_CT3SUBTITLEWINDOW_H
