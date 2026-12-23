#ifndef GAME_UI_CFONT_H
#define GAME_UI_CFONT_H

#include "Core/Core.h"
#include "Game/Core/cHashTable.h"
#include "Game/Core/cObjectArray.h"
#include "Game/Core/cString.h"

class cTextBatch;
class cTexture;

// The place of a character in the font's texture, from 0 to 1.
struct cGlyph
{
    float m_Left;                       // 0x00
    float m_Top;                        // 0x04
    float m_Right;                      // 0x08
    float m_Bottom;                     // 0x0C
};

// A text that a font draws in every frame.
struct cShownText
{
    float m_X;                          // 0x00
    float m_Y;                          // 0x04
    cString m_Text;                     // 0x08
    DWORD m_Color;                      // 0x0C
    float m_Width;                      // 0x10
    float m_Height;                     // 0x14
    int m_Flags;                        // 0x18
};

// A font of the user interface.
class cFont
{
public:
    // How a text is drawn.
    enum
    {
        TEXT_AlignRight = 0x2,          // at the right end of the width
        TEXT_AlignCenter = 0x4,         // in the middle of the width
        TEXT_Unscaled = 0x8,            // without the scale of the font manager
        TEXT_Shadow = 0x10              // a black copy a pixel to the right and below
    };

    cFont(const cString& Name, float Scale, float LineSpacing);
    ~cFont();

    // Splits the text into lines that fit the width and leaves out those below the height; -1 for no
    // limit. A color with alpha 0 draws nothing.
    bool Draw(float X, float Y, const cString& Text, DWORD Color, float Width, float Height, int Flags);
    bool DrawInto(cTextBatch* Batch, const cString& Text, float X, float Y, DWORD Color, float Width,
                  float Height, int Flags);

    // A text that is shown in every frame until its handle is removed.
    int AddText(float X, float Y, const cString& Text, DWORD Color, float Width, float Height, int Flags);
    bool RemoveText(int Handle);
    void DrawShownTexts();              // into m_ShownBatch

    // One line of characters. X and Y are moved behind them.
    bool DrawChars(cTextBatch* Batch, const char* Chars, int Count, float* X, float* Y, DWORD Color,
                   float Right, float Bottom, int Flags);
    float MeasureChars(const char* Chars, int Count, int Flags); // their width
    float MeasureText(const cString& Text, int Flags);

    float GetLineHeight(int Flags);
    float GetLineSpacing(int Flags);
    float GetCharWidth(unsigned char Char, unsigned char Flags);
    int GetLineAdvance(int Flags) { return (int)(GetLineHeight(Flags) * m_LineSpacing); } // to the next line

    cString m_Name;                     // 0x00
    cTexture* m_Texture;                // 0x04
    cString m_TextureName;              // 0x08
    cGlyph* m_Glyphs;                   // 0x0C
    float m_Scale;                      // 0x10
    float m_LineSpacing;                // 0x14, the distance of two lines as a factor of their height
    int m_FirstChar;                    // 0x18, of m_Glyphs
    int Unknown1C;                      // 0x1C
    unsigned int m_GlyphCount;          // 0x20
    cTextBatch* m_Batch;                // 0x24, what was drawn in this frame
    cTextBatch* m_ShownBatch;           // 0x28, m_ShownTexts drawn
    bool m_Loaded;                      // 0x2C
    cHashTable<int, cShownText> m_ShownTexts; // 0x30, by handle
    int m_NextHandle;                   // 0x4C
};

// A font under another name, with a size of its own.
struct cFontMapping
{
    cString m_Name;                     // 0x00
    cString m_FontName;                 // 0x04
    float m_Scale;                      // 0x08
    float m_LineSpacing;                // 0x0C
    cFont* m_Font;                      // 0x10
};

class cFontManager
{
public:
    ~cFontManager();
    void DeleteFonts();
    void SubmitTexts();                 // gives the renderer what every font has drawn

    cString GetFontName(int Font);      // small, medium, default
    cFont* FindFont(const cString& Name);
    cFont* GetFont(int Font);

    cHashTable<cString, cFont*> m_Fonts; // 0x00, by name
    cObjectArray<cFontMapping> m_Mappings; // 0x1C
    float m_Scale;                      // 0x28, of all fonts
};

extern cFontManager* GFontManager;      // 0x10F2C928

#endif // GAME_UI_CFONT_H
