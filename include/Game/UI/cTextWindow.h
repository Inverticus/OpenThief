#ifndef GAME_UI_CTEXTWINDOW_H
#define GAME_UI_CTEXTWINDOW_H

#include "Game/Core/CoreExtra.h"
#include "Game/UI/cAlphaPulse.h"
#include "Game/UI/cBorderWindow.h"
#include "Game/UI/cTextLayout.h"

class cFont;
class cTextLines;

// Where a text sits in its window: TextAlign_Horiz and TextAlign_Vert in T3UI.ini.
enum ETextAlign
{
    TEXTALIGN_LeftOrTop = 0,            // TEXT_LEFT, TEXT_TOP
    TEXTALIGN_RightOrBottom = 1,        // TEXT_RIGHT, TEXT_BOTTOM
    TEXTALIGN_Center = 2                // TEXT_CENTER
};

// A window that draws a text.
class cTextWindow : public cBorderWindow
{
public:
    cTextWindow();
    virtual ~cTextWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual FBox GetBounds();
    virtual void Refresh(bool Recursive);
    virtual void SetSize(const FVector& Size)
    {
        const FVector& Current = GetSize();
        if (Current.X != Size.X || Current.Y != Size.Y || Current.Z != Size.Z)
        {
            m_Size = Size;
            MarkDirty();
        }
    }
    virtual FVector GetContentSize();
    virtual void Tick(float DeltaTime);
    virtual void Draw();
    virtual void SetBorderWidth(float Width)
    {
        if (Width != GetBorderWidth())
        {
            m_BorderWidth = Width;
            MarkDirty();
        }
    }

    virtual void UpdateLayout();        // slot 113: splits the text into lines, and fits the window to them
    virtual void LoadAlignment(const FString& File, const FString& Section, const FString& Key, int* Align);

    // Whether the window gets as wide or high as its text needs.
    virtual void SetAutoSizeWidth(UBOOL AutoSize)
    {
        if (m_AutoSizeWidth != AutoSize)
        {
            m_AutoSizeWidth = AutoSize;
            MarkDirty();
        }
    }
    virtual UBOOL GetAutoSizeWidth() { return m_AutoSizeWidth; }
    virtual void SetAutoSizeHeight(UBOOL AutoSize)
    {
        if (m_AutoSizeHeight != AutoSize)
        {
            m_AutoSizeHeight = AutoSize;
            MarkDirty();
        }
    }
    virtual UBOOL GetAutoSizeHeight() { return m_AutoSizeHeight; }

    virtual void SetText(const FString& Text)       // slot 119
    {
        if (Extra(m_Text) != Text)
        {
            m_Text = Text;
            MarkDirty();
        }
    }
    virtual FString GetText() { return m_Text; }
    virtual void SetFont(cFont* Font)
    {
        if (m_Font != Font)
        {
            m_Font = Font;
            MarkDirty();
        }
    }
    virtual cFont* GetFont() { return m_Font; }
    virtual void SetTextColor(const FColor& Color); // slot 123
    virtual cColor GetTextColor() { return m_TextColor; }
    virtual void SetTextShadowColor(const FColor& Color);
    virtual cColor GetTextShadowColor() { return m_TextShadowColor; }
    virtual void GetAlignment(int* Horiz, int* Vert)
    {
        *Horiz = m_HorizAlign;
        *Vert = m_VertAlign;
    }
    virtual void SetAlignment(int Horiz, int Vert)
    {
        m_HorizAlign = Horiz;
        m_VertAlign = Vert;
    }
    virtual int GetFirstLine() { return m_FirstLine; }
    virtual void SetFirstLine(int Line) { m_FirstLine = Line; }

    void MarkDirty();                   // the next Draw lays the text out again
    bool NeedsLayout();
    int GetMaxTextWidth();              // of its lines, in pixels
    void StartAlphaPulse(float Time, float Delay, int StartAlpha, int EndAlpha, bool Loop);
    void RestartFade();                 // the one of the text's alpha, from LoadConfig

    bool m_NeedsLayout;                 // 0x150
    bool m_LaidOutOnce;                 // 0x151, it is done in two frames: the first gives it its size
    cFont* m_Font;                      // 0x154, Font
    FString m_Text;                     // 0x158
    FColor m_TextColor;                 // 0x164, TextColor_
    FColor m_TextShadowColor;           // 0x168, TextShadowColor_
    float m_LineHeight;                 // 0x16C, from one line to the next
    float m_TextDistanceFromBorderX;    // 0x170
    float m_TextDistanceFromBottom;     // 0x174
    float m_TextDistanceFromTop;        // 0x178
    UBOOL m_AutoSizeWidth;              // 0x17C, also when T3UI.ini gives no Width
    UBOOL m_AutoSizeHeight;             // 0x180
    int m_HorizAlign;                   // 0x184, ETextAlign
    int m_VertAlign;                    // 0x188, ETextAlign
    cTextLines* m_Lines;                // 0x18C
    int m_FirstLine;                    // 0x190, that it shows, for scrolling
    cAlphaPulse m_AlphaPulse;           // 0x194, of the text's color
};

#endif // GAME_UI_CTEXTWINDOW_H
