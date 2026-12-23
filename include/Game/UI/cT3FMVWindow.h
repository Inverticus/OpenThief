#ifndef GAME_UI_CT3FMVWINDOW_H
#define GAME_UI_CT3FMVWINDOW_H

#include "Game/UI/cFMVWindow.h"

class cMetaReaderTextWindow;

// The window that plays a movie and shows its subtitles.
class cT3FMVWindow : public cFMVWindow
{
public:
    cT3FMVWindow();
    virtual ~cT3FMVWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual bool HandleKey(int Key, int Action, float Delta);
    virtual void SetVisibility(int Visibility); // plays the movie, or stops it
    virtual void Update(float DeltaTime);
    virtual void Stop();

    void SetSkippable(bool Skippable);
    void SetStopCallback(void (*Callback)(void*), void* Argument);
    void SetLoops(bool Loops);
    void SetHasSubtitles(bool HasSubtitles);
    void SetStopsSounds(bool StopsSounds);
    void LoadSubtitles();
    void UpdateSubtitles(float DeltaTime);      // once a second

    void (*m_StopCallback)(void*);      // 0x124, called once
    void* m_StopArgument;               // 0x128
    cString m_FileName;                 // 0x12C, BinkFileName
    bool m_Skippable;                   // 0x130, a key stops the movie
    bool m_HUDWasVisible;               // 0x131
    bool m_Loops;                       // 0x132
    cMetaReaderTextWindow* m_SubtitleWindow; // 0x134, SubtitleWindow
    bool m_HasSubtitles;                // 0x138
    float m_SinceUpdate;                // 0x13C
    float m_Time;                       // 0x140, seconds of the movie
    bool m_StopsSounds;                 // 0x144, the game's own sounds are off while the movie plays
};

#endif // GAME_UI_CT3FMVWINDOW_H
