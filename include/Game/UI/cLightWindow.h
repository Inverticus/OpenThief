#ifndef GAME_UI_CLIGHTWINDOW_H
#define GAME_UI_CLIGHTWINDOW_H

#include "Game/UI/cWindow.h"

// A light for the actors of the other windows.
class cLightWindow : public cWindow
{
public:
    cLightWindow();
    virtual ~cLightWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void GetFlesh(cPtrArray<cFleshObject>* Objects, cPtrArray<cFleshLight>* Lights);
    virtual void Update(float DeltaTime);

    FColor m_Color;                     // 0x118
    float m_MinRange;                   // 0x11C
    float m_MaxRange;                   // 0x120
    cFleshLight* m_Light;               // 0x124
    float m_Intensity;                  // 0x128
};

#endif // GAME_UI_CLIGHTWINDOW_H
