#ifndef GAME_UI_CT3PICKUPPAIRWINDOW_H
#define GAME_UI_CT3PICKUPPAIRWINDOW_H

#include "Game/UI/cWindow.h"

class cTextWindow;

// The T3PickupPair window: a thing just picked up and its line of text, which fades away.
class cT3PickupPairWindow : public cWindow
{
public:
    cT3PickupPairWindow();

    virtual void Update(float DeltaTime);

    void FindWindows();                 // m_TextWindow and m_ActorWindow, among its children

    float m_FadeTime;                   // 0x118
    float m_Elapsed;                    // 0x11C
    cTextWindow* m_TextWindow;          // 0x120
    cWindow* m_ActorWindow;             // 0x124
    cWindow* Unknown128;                // 0x128
};

#endif // GAME_UI_CT3PICKUPPAIRWINDOW_H
