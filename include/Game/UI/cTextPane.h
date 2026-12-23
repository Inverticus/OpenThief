#ifndef GAME_UI_CTEXTPANE_H
#define GAME_UI_CTEXTPANE_H

#include "Game/Core/cStringArray.h"
#include "Game/UI/cBorderWindow.h"

// cTextPane::m_SlideState: a pane slides in when its tab is chosen, and out before the next one shows.
enum ESlideState
{
    SLIDE_Closed = 0,
    SLIDE_Opening = 1,
    SLIDE_Open = 2,
    SLIDE_Closing = 4
};

// A window that shows the text of a file, some lines at a time, beside a scroll bar. The inventory screen
// and its difficulty, faction and statistics panes derive from it. Class_10E822B0 and Class_10E88AF8 stand
// between it and cBorderWindow; their members are in the unknown bytes here.
class cTextPane : public cBorderWindow
{
public:
    cTextPane();
    virtual ~cTextPane();

    virtual bool HandleCommand(int Command, bool Down, bool Pressed);
    virtual int Exec(const char* Command, FOutputDevice& Out);
    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void Refresh(bool Recursive);
    virtual void SetVisibility(int Visibility);
    virtual void SetState(int State);
    virtual void Update(float DeltaTime);
    virtual void SetSlideState(int State);          // slot 113, an ESlideState
    virtual void Hide();                            // once it has slid out
    virtual void OnOpened();                        // once it has slid in
    virtual void Unknown116();
    virtual cWindow* GetFirstButton();              // the one the cursor starts on
    virtual void Unknown118();
    virtual cString GetInventoryPaneFileName() = 0; // slot 119
    virtual void FUN_10b788c0();                    // splits the text into lines
    virtual void ResetButtonStates();               // the scroll bar's
    UNKNOWN_VIRTUALS(122, 1);
    virtual void ClearText();
    virtual void UpdateText();                      // from the lines that show
    virtual void ScrollDown();
    virtual void ScrollUp();

    int m_SlideState;                   // 0x150, an ESlideState
    char Unknown154[0x10];              // 0x154
    int m_FirstLine;                    // 0x164, the topmost one that shows
    cString m_Text;                     // 0x168, what shows
    cStringArray m_Lines;               // 0x16C, all of them
    char Unknown178[0xC];
    int m_VisibleLines;                 // 0x184
    cWindow* m_ScrollBar;               // 0x188, ScrollBar in T3UI.ini
    char Unknown18C[4];
};

#endif // GAME_UI_CTEXTPANE_H
