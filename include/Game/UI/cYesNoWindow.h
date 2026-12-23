#ifndef GAME_UI_CYESNOWINDOW_H
#define GAME_UI_CYESNOWINDOW_H

#include "Game/UI/cTextWindow.h"

// The YesNo window: a question with up to three buttons. It closes when one is pressed.
class cYesNoWindow : public cTextWindow
{
public:
    cYesNoWindow();
    virtual ~cYesNoWindow();

    virtual bool HandleCommand(int Command, bool Down, bool Pressed);
    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void SetHovered(cWindow* Child);
    virtual void Update(float DeltaTime);
    virtual void ResetButtons();        // slot 131: none is pressed, the first one is hovered

    void Close();

    cWindow* m_YesButton;               // 0x1B8, Yes_Button in T3UI.ini
    cWindow* m_NoButton;                // 0x1BC, No_Button
    cWindow* m_CancelButton;            // 0x1C0, Cancel_Button
    cWindow* m_Highlight;               // 0x1C4, Hilight_Button
    void (*m_Callback)(int Choice);     // 0x1C8, gets the number of the pressed button, from 0
};

#endif // GAME_UI_CYESNOWINDOW_H
