#ifndef GAME_UI_CT3INVITEMWINDOW_H
#define GAME_UI_CT3INVITEMWINDOW_H

#include "Game/UI/cWindow.h"

class AActor;
class cActorWindow;
class cMetaReaderTextWindow;

// The T3InvItem window: shows one thing the player carries, and how many of it.
class cT3InvItemWindow : public cWindow
{
public:
    cT3InvItemWindow();
    virtual ~cT3InvItemWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void Tick(float DeltaTime);

    bool SetItem(AActor* Item);         // false when nothing changed
    void ClearItem();
    void SetHideCount(bool HideCount);
    void ShowBackground(bool ShowBackground, bool ShowGlow);
    void SetFlashing(bool Flashing);
    // Turns the item at Rate a second, for Duration seconds or without an end below 0.
    void Spin(const FRotator& Rate, float Duration);
    void SpinBackground(const FRotator& Rate, float Duration);
    bool HasActor();                    // whether the actor window in use shows one
    void SetItemName(const cString& Name);
    void SetCount(int Count);
    void UpdateCountText();             // ItemTextWindow shows the count, unless there is none to show

    void FinishBackgroundRotation();
    void ResetItemRotation();           // of the actor window in use
    void SetItemVisibility(int Visibility); // of the actor window in use and GlowWindow
    void ShowText(bool Show);

    cActorWindow* m_ActorWindow;        // 0x118, InventoryItemWindow in T3UI.ini
    cActorWindow* m_SkeletalWindow;     // 0x11C, InventoryItemSkeletalWindow
    cMetaReaderTextWindow* m_TextWindow; // 0x120, ItemTextWindow
    cWindow* m_BackgroundWindow;        // 0x124, BackgroundWindow
    cWindow* m_GlowWindow;              // 0x128, GlowWindow
    float m_FlashElapsed;               // 0x12C
    float m_FlashOnTime;                // 0x130, FlashOnTime
    float m_FlashOffTime;               // 0x134, FlashOffTime
    bool m_Flashing;                    // 0x138
    cString m_ItemName;                 // 0x13C
    int Unknown140;                     // 0x140
    int m_Count;                        // 0x144
    bool m_HideCount;                   // 0x148
    bool m_IsSkeletal;                  // 0x149, m_SkeletalWindow shows the item
};

#endif // GAME_UI_CT3INVITEMWINDOW_H
