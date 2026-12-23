#ifndef GAME_UI_CBUTTONACTORWINDOW_H
#define GAME_UI_CBUTTONACTORWINDOW_H

#include "Game/Core/cStringArray.h"
#include "Game/UI/cActorWindow.h"

class cMarkupText;
class cTexture;
struct cRect;

// An actor window that works as a button, with a skin for each state.
class cButtonActorWindow : public cActorWindow
{
public:
    cButtonActorWindow();
    virtual ~cButtonActorWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void Refresh(bool Recursive);
    virtual void FindNeighbor(int Direction, cWindow** Neighbor, bool* Search);
    virtual void SetNeighbor(int Direction, cWindow* Neighbor);
    virtual cString GetNeighborName(int Direction);
    virtual void OnVisibilityChanged(bool Visible);
    virtual void OnStateChanged(int State);
    virtual void Update(float DeltaTime);
    virtual void ApplyState(int State, int OldState);
    virtual void SpawnActor(int State);
    virtual void SetActivated(bool Activated);  // slot 111
    virtual int GetSkin(int State);             // slot 112, -1 past the last state
    // The moves of a press and of the release after it: a cValueMotion<FVector>* or <FRotator>* each.
    virtual cIntArray GetPressMotions();        // slot 113
    virtual cIntArray GetReleaseMotions();
    virtual cIntArray GetPressRotations();      // none
    virtual cIntArray GetReleaseRotations();    // none
    virtual int GetTextLayer();                 // of the actor's materials: the texture that gets the text
    virtual void DrawText(int State);           // into that texture
    virtual void OnDrawText(cTexture* Texture, const cRect& Area); // before the text

    void SetSkin(int State, int Skin);  // in m_Skins
    void ApplySkin(int State);          // puts it on the actor
    void SetTextAlpha(unsigned char Alpha);

    // By state, from T3UI.ini.
    cIntArray m_Skins;                  // 0x154, ActorVisibleSkinIndex_
    bool m_UseDefaultFontColors;        // 0x160, UseDefaultFontColors
    cIntArray m_FontColors;             // 0x164, ButtonFontColor_, an FColor each
    cIntArray m_FontShadows;            // 0x170, ButtonFontShadow_, an FColor each
    cStringArray m_SoundSchemas;        // 0x17C, ButtonSoundSchema_

    cMarkupText* m_Markup;              // 0x188, draws m_Text; 0 without one
    cString m_FontName;                 // 0x18C, ButtonFont
    cString m_Text;                     // 0x190, ButtonText
    FVector m_PressOffset;              // 0x194, ButtonPressX, Y and Z: how it moves while it is pressed
    float m_PressDuration;              // 0x1A0, ButtonPressDuration
    bool m_Activated;                   // 0x1A4
    bool m_AutoUnpress;                 // 0x1A5, AutoUnpress
    float m_UOffset;                    // 0x1A8, UOffset
    float m_VOffset;                    // 0x1AC, VOffset
    bool m_AvoidButtonFormatting;       // 0x1B0, AvoidButtonFormatting
    int Unknown1B4;                     // 0x1B4
    bool m_ScaleText;                   // 0x1B8, ScaleText
    cString m_FavoredNeighbors[4];      // 0x1BC, FavoredNavLeft, Right, Up and Down
    bool Unknown1CC;                    // 0x1CC
};

#endif // GAME_UI_CBUTTONACTORWINDOW_H
