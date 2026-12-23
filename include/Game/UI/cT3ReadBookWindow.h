#ifndef GAME_UI_CT3READBOOKWINDOW_H
#define GAME_UI_CT3READBOOKWINDOW_H

#include "Game/UI/cWindow.h"

class cButtonActorWindow;
class cDelayedSineInterpolator;
class cMarkupText;
class cSkeletalMeshWindow;

// The T3ReadBook window: a book or a plaque the player reads.
class cT3ReadBookWindow : public cWindow
{
public:
    // The states of the window, above the common ones.
    enum EBookState
    {
        BOOKSTATE_Reading = 0,
        BOOKSTATE_TurningBack = 1,
        BOOKSTATE_TurningForward = 2,
        BOOKSTATE_FadingOutForward = 3, // the text fades out before the page turns
        BOOKSTATE_FadingOutBack = 4,
        BOOKSTATE_FadingIn = 5          // the text of the new page fades in
    };

    cT3ReadBookWindow();
    virtual ~cT3ReadBookWindow();

    virtual bool HandleCommand(int Command, bool Down, bool Pressed);
    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void Refresh(bool Recursive);
    virtual void SetVisibility(int Visibility);
    virtual int GetStateCount();
    virtual void SetHovered(cWindow* Child);
    virtual void Update(float DeltaTime);
    virtual void ApplyState(int State, int OldState);
    virtual void OnPageTurned(int);     // slot 109, the page has come to rest
    virtual bool Unknown110(int, int);

    void UpdatePageButtons();
    bool UpdateFade(float DeltaTime);   // true when the fade is over
    void NextPage();
    void PrevPage();
    void ShowPlaqueText(AActor* Plaque); // on the HUD, without opening a book
    void DrawPages();

    cSkeletalMeshWindow* m_BookWindow;  // 0x118, BookWindow: the model of the open book
    cButtonActorWindow* m_BackButton;   // 0x11C, BackButton
    cButtonActorWindow* m_PrevButton;   // 0x120, PrevPageButton
    cButtonActorWindow* m_NextButton;   // 0x124, NextPageButton
    cWindow* m_Page1Actor;              // 0x128, Page1ButtonActor
    cWindow* m_Page2Actor;              // 0x12C, Page2ButtonActor
    cWindow* m_Highlight;               // 0x130, Hilight_Button
    cMarkupText* m_Markup;              // 0x134, the text of the book
    cString m_TextFile;                 // 0x138
    int Unknown13C;                     // 0x13C to 0x148, the area of a page that the text fills
    int Unknown140;
    int Unknown144;
    int Unknown148;
    cDelayedSineInterpolator* m_Fade;   // 0x14C, of the text's alpha
    bool m_PageTurned;                  // 0x150
    FString m_PageAnimation;            // 0x154
    int m_Page;                         // 0x160, the first one shown
    bool m_NeedsDraw;                   // 0x164
    int m_PagesShown;                   // 0x168, 1 or 2
    cString m_PlaqueClassName;          // 0x16C, PlaqueClassVisibleName
};

#endif // GAME_UI_CT3READBOOKWINDOW_H
