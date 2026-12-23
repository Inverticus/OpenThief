#ifndef GAME_UI_CT3CYCLEHILIGHTWINDOW_H
#define GAME_UI_CT3CYCLEHILIGHTWINDOW_H

#include "Game/UI/cActorWindow.h"

// The T3CycleHilight window: what marks the selected place of a cycle window. WINDOW_T3CycleHilight.
class cT3CycleHilightWindow : public cActorWindow
{
public:
    cT3CycleHilightWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);

    // It and the highlight windows inside it slide there in a tenth of a second.
    void MoveToInitialPosition();
    void MoveToClearPosition();         // while nothing is selected

    FVector m_ClearPosition;            // 0x154, ClearPos in T3UI.ini
};

#endif // GAME_UI_CT3CYCLEHILIGHTWINDOW_H
