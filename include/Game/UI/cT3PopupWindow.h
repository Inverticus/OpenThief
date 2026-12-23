#ifndef GAME_UI_CT3POPUPWINDOW_H
#define GAME_UI_CT3POPUPWINDOW_H

#include "Game/AI/cNavPoly.h"
#include "Game/UI/cYesNoWindow.h"

class cMetaReaderTextWindow;
class cStringArray;

// The windows OpenPopUpWindow opens, by their names in T3UI.ini.
enum EPopUpWindow
{
    POPUP_Large = 0,                    // LargePopUpWindow
    POPUP_MetaGame = 1,                 // MetaGamePopUpWindow
    POPUP_LoadSaveConfirm = 2,          // MetaGameLoadSaveConfirmPopUpWindow
    POPUP_ItemInfo = 3,                 // MetaGameItemInfoPopUpWindow
    POPUP_LargeWithBackButton = 4,      // LargePopUpWithBackButtonWindow
    POPUP_System = 5                    // TCRSystemPopUpWindow
};

// The T3Popup window: a title, a text and one to three buttons with texts of their own.
class cT3PopupWindow : public cYesNoWindow
{
public:
    cT3PopupWindow();
    virtual ~cT3PopupWindow();

    virtual bool HandleCommand(int Command, bool Down, bool Pressed);
    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void SetVisibility(int Visibility);
    virtual void SetHovered(cWindow* Child);
    virtual void Update(float DeltaTime);
    virtual void ResetButtons();

    void SetBodyText(const cString& Text);
    void SetTitle(const cString& Title);
    // Fades the text of the file in after Delay seconds, unless the window pauses the game.
    void LoadBodyFile(const cString& File, float Delay);
    void SetExtraActorSkin(int Skin);   // of the mesh that Extra_Actor_Window shows; -1: as it is
    void SetChoices(const cStringArray& Choices, int DefaultChoice); // a button for each; -1: no default

    cWindow* m_Frame;                   // 0x1CC, Frame in T3UI.ini
    cMetaReaderTextWindow* m_BodyTextWindow; // 0x1D0, Body_Text_Window
    cMetaReaderTextWindow* m_TitleTextWindow; // 0x1D4, Title_Text_Window
    cWindow* m_ExtraActorWindow;        // 0x1D8, Extra_Actor_Window
    cVectorArray m_OneButtonPlaces;     // 0x1DC, where the buttons go when there is one
    cVectorArray m_TwoButtonPlaces;     // 0x1E8
    cVectorArray m_ThreeButtonPlaces;   // 0x1F4
    cWindow* m_DefaultButton;           // 0x200, the back command presses it
    bool Unknown204;                    // 0x204
};

#endif // GAME_UI_CT3POPUPWINDOW_H
