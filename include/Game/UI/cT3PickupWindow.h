#ifndef GAME_UI_CT3PICKUPWINDOW_H
#define GAME_UI_CT3PICKUPWINDOW_H

#include "Game/UI/cWindow.h"

// The T3Pickup window of the HUD: a line for each thing the player just picked up.
class cT3PickupWindow : public cWindow
{
public:
    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void Update(float DeltaTime);

    void LayoutItems();                 // puts them in the places of the first children
    void RemoveHiddenItems();

    cIntArray m_ShownItems;             // 0x118, child windows, in the order shown
    float m_FadeTime;                   // 0x124, FadeTime in T3UI.ini
};

#endif // GAME_UI_CT3PICKUPWINDOW_H
