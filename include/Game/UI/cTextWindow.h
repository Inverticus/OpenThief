#ifndef GAME_UI_CTEXTWINDOW_H
#define GAME_UI_CTEXTWINDOW_H

#include "Game/UI/cBorderWindow.h"
#include "Game/UI/cTextLayout.h"

// A window that draws a text.
class cTextWindow : public cBorderWindow
{
public:
    cTextWindow();
    virtual ~cTextWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual FBox GetBounds();
    virtual void Refresh(bool Recursive);
    virtual void SetSize(const FVector& Size);
    virtual FVector GetContentSize();
    virtual void Tick(float DeltaTime);
    virtual void Draw();
    virtual void SetBorderWidth(float Width);

    virtual void FUN_10a65c90();                    // slot 113
    virtual void FUN_10a655d0();
    virtual void FUN_10a56ab0();
    virtual void FUN_10a56ad0();
    virtual void FUN_10a56ae0();
    virtual void FUN_10a56b00();
    virtual void SetText(const FString& Text);      // slot 119
    virtual void FUN_10a56b70();
    virtual void FUN_10a56ba0();
    virtual void FUN_10a56bc0();
    virtual void SetTextColor(const FColor& Color); // slot 123
    virtual cColor GetTextColor();
    virtual void FUN_10a64e20();
    virtual void FUN_10a56be0();
    virtual void FUN_10a56bf0();
    virtual void FUN_10a56c10();
    virtual void FUN_10a56c30();
    virtual void FUN_10a56c40();

    void RestartFade();                 // the one of the text's alpha, from LoadConfig

    char Unknown150[8];                 // 0x150
    FString m_Text;                     // 0x158
    FColor m_TextColor;                 // 0x164
    FColor Unknown168;                  // 0x168
    char Unknown16C[0x4C];              // 0x16C
};

#endif // GAME_UI_CTEXTWINDOW_H
