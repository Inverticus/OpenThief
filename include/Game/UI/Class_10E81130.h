#ifndef GAME_UI_CLASS_10E81130_H
#define GAME_UI_CLASS_10E81130_H

#include "Game/UI/cBorderWindow.h"

class cButtonActorWindow;
class cT3HighlightWindow;

// A window with an accept and a defaults button that another one opens over itself. The option windows and
// the inventory screen's windows for quest items and loot derive from it.
class Class_10E81130 : public cBorderWindow
{
public:
    Class_10E81130();
    virtual ~Class_10E81130();

    virtual bool HandleCommand(int Command, bool Down, bool Pressed);
    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void SetVisibility(int Visibility);
    virtual void SetHovered(cWindow* Child);
    virtual void Update(float DeltaTime);
    virtual void OnAccept();            // the button was pressed
    virtual void OnDefaults();
    virtual void ResetButtons();        // back to normal, without the highlight

    void Open(cWindow* Opener);

    cWindow* m_Frame;                   // 0x150, Frame in T3UI.ini
    cT3HighlightWindow* m_Highlight;    // 0x154, Hilight_Button
    cWindow* m_Opener;                  // 0x158
    cButtonActorWindow* m_AcceptButton; // 0x15C, AcceptButton
    cButtonActorWindow* m_DefaultsButton; // 0x160, DefaultsButton: has the cursor when the window opens
};

#endif // GAME_UI_CLASS_10E81130_H
