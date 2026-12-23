#ifndef GAME_UI_CTEXTLAYOUT_H
#define GAME_UI_CTEXTLAYOUT_H

#include "Core/CoreClasses.h"

// Unreal's FColor with its constructors, which make functions return it by address.
struct cColor : public FColor
{
    cColor() {}
    cColor(const FColor& Other) : FColor(Other) {}
};

// Where and how the text of a page is drawn next. There is one, which every cMarkupText uses in turn.
class cTextLayout
{
public:
    void SetUnderlined(bool Underlined);
    void SetBold(bool Bold);
    void SetItalic(bool Italic);
    void SetStruckOut(bool StruckOut);
    void SetColor(const FColor& Color);         // both do nothing while the colors are locked
    void SetShadowColor(const FColor& Color);   // alpha 0: no shadow

    FColor m_Color;                     // 0x00
    FColor m_ShadowColor;               // 0x04
    bool m_Underlined;                  // 0x08
    bool m_Bold;                        // 0x09
    bool m_Italic;                      // 0x0A
    bool m_StruckOut;                   // 0x0B
    char Unknown0C;
    bool m_ColorsLocked;                // 0x0D
};

cTextLayout* GetTextLayout();

#endif // GAME_UI_CTEXTLAYOUT_H
