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
    virtual FVector GetContentPosition()
    {
        FVector Border(m_BorderWidth, m_BorderWidth, 0.0f);
        return Border + GetPlacedPosition();
    }
    virtual void Refresh(bool Recursive);
    virtual FVector GetContentSize();
    virtual void Draw();
    virtual void GetFlesh(cPtrArray<cSceneObject>* Objects, cPtrArray<cSceneLight>* Lights)
    {
        if (Objects && m_SceneObject)
            Objects->Append(m_SceneObject);
    }
    virtual void OnVisibilityChanged(bool Visible);
    virtual void UpdateBatch();                     // slot 109: draws the border into it again if it has to
    virtual void SetBorderWidth(float Width);
    virtual float GetBorderWidth() { return m_BorderWidth; }
    virtual void MakeBorder();                      // the rectangles, after LoadConfig and when the size changed

    cSceneObject* m_SceneObject;        // 0x118, or 0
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
