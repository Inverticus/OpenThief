#ifndef GAME_UI_CT3OVERLAYTEXTWINDOW_H
#define GAME_UI_CT3OVERLAYTEXTWINDOW_H

#include "Game/Core/cIndexedList.h"
#include "Game/UI/cOverlayMessage.h"
#include "Game/UI/cTextWindow.h"

// The T3OverlayText window: shows its messages one after the other, each fading out.
class cT3OverlayTextWindow : public cTextWindow
{
public:
    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void Update(float DeltaTime);

    void AddMessage(const cString& Text, const FColor& Color); // unless it shows or waits already
    void ShowNextMessage();             // or hides the window

    cIndexedList<cOverlayMessage*> m_Messages; // 0x1B8, waiting
    float m_FadeTime;                   // 0x1E0, FadeTime in T3UI.ini
    float m_Elapsed;                    // 0x1E4, of the shown message
    cOverlayMessage m_Current;          // 0x1E8
};

#endif // GAME_UI_CT3OVERLAYTEXTWINDOW_H
