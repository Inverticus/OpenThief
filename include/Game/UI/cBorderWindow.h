#ifndef GAME_UI_CBORDERWINDOW_H
#define GAME_UI_CBORDERWINDOW_H

#include "Game/UI/cWindow.h"

// A window with a textured border around its content (BorderWidth and Texture_* in T3UI.ini).
class cBorderWindow : public cWindow
{
public:
    cBorderWindow();
    virtual ~cBorderWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual FVector GetContentPosition();
    virtual void Refresh(bool Recursive);
    virtual FVector GetContentSize();
    virtual void Draw();
    virtual void GetFlesh(cPtrArray<cSceneObject>* Objects, cPtrArray<cSceneLight>* Lights);
    virtual void OnVisibilityChanged(bool Visible);
    virtual void FUN_10aa6dd0();                    // slot 109
    virtual void SetBorderWidth(float Width);
    virtual float GetBorderWidth();
    virtual void FUN_10a665e0();                    // after LoadConfig

    int Unknown118;                     // 0x118
    bool Unknown11C;                    // 0x11C
    class cTextBatch* Unknown120;       // 0x120: what it draws, made again when it is dropped
    char Unknown124[0xC];               // 0x124
    cIntArray Unknown130;               // 0x130
    float m_BorderWidth;                // 0x13C
    cString m_MidTexture;               // 0x140
    cString m_CornerTexture;            // 0x144
    cString m_VertTexture;              // 0x148
    cString m_HorizTexture;             // 0x14C
};

#endif // GAME_UI_CBORDERWINDOW_H
