#ifndef GAME_UI_CMARKUPTEXT_H
#define GAME_UI_CMARKUPTEXT_H

#include "Game/Core/cArray.h"
#include "Game/Core/cString.h"
#include "Game/UI/cTextLayout.h"

class cTextBatch;

// A part of a text that is shown for some seconds.
struct cTimedText
{
    int m_Start;                        // 0x00, where it begins in the text
    int m_End;                          // 0x04
    float m_Duration;                    // seconds, 5 when the tag does not say it
    float m_StartTime;
};

// Draws text with tags like HTML's, for books, menus and notes: <b>, <i>, <u>, <strike>, <br>, <font>,
// <img>, <shadow>, ...
class cMarkupText
{
public:
    cMarkupText();
    ~cMarkupText();

    // Cuts the text into pages of a size, inside margins. Does nothing when all is as it was.
    void SetText(const cString* Text, int Left, int Top, int Right, int Bottom, int Width, int Height,
                 bool Unknown88, void* Unknown34);
    bool DrawPage(int Page, cTextBatch* Batch, int X, int Y); // false past the last one
    // The page that belongs to a time: a timed text shares its seconds between its pages.
    bool DrawAtTime(float Time, cTextBatch* Batch, int X, int Y);
    void SetScalesText(bool ScalesText) { m_ScalesText = ScalesText; }
    int GetPageCount();
    cString GetPageText(int Page);
    void SetAlpha(unsigned char Alpha);
    unsigned char GetAlpha() const { return m_Alpha; }
    void SetStruckOut(bool StruckOut);
    void SetItalic(bool Italic);
    void SetUnderlined(bool Underlined);
    void SetColor(const FColor& Color);
    void ReadColor(const cString& Tag);
    void ReadShadowColor(const cString& Tag);

private:
    cColor ParseColor(const cString& Tag);  // of "r,g,b"

    char Unknown00[0x30];
    cString* m_PageTexts;               // 0x30, one for each page
    char Unknown34[0x20];
    bool m_Underlined;                  // 0x54
    bool m_Italic;                      // 0x55
    bool m_Bold;                        // 0x56
    bool m_StruckOut;                   // 0x57
    bool m_ScalesText;                  // 0x58
    int Unknown5C;                      // 0x5C
    cArray<cTimedText> m_TimedTexts;    // 0x60
    int m_CurrentTimedText;             // 0x6C, or -1
    unsigned char m_Alpha;              // 0x70, of the text and its shadow
    char Unknown71[7];
    FColor m_Color;                     // 0x78, of text without a color tag
    FColor m_ShadowColor;               // 0x7C, the same for its shadow
    int Unknown80;                      // 0x80
    int Unknown84;                      // 0x84
    bool Unknown88;                     // 0x88, handed to the layout
};

// Cuts Text off behind its first tag and returns what was cut. Without a tag: "", and Text stays.
cString TakeThroughTag(cString* Text);

// The text defined under Tag, which may also be a whole <string=...>. False when there is none.
bool GetDefinedString(const cString& Tag, cString& Text);
// Stores the text up to </stringdef> under the name in Tag, for <string>.
void DefineString(cString* Tag, cString* Text);

#endif // GAME_UI_CMARKUPTEXT_H
