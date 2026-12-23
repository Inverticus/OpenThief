#ifndef GAME_UI_CTEXTLINES_H
#define GAME_UI_CTEXTLINES_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cString.h"

class cFont;

// A text split into the lines that fit a width, and into pages of a height.
class cTextLines
{
public:
    // What GetText returns from its line on.
    enum { TEXTLINES_ToEnd = 1, TEXTLINES_Page = 2 };

    // Width and Height are -1 for no limit. Flags are cFont's TEXT_ values.
    cTextLines(cFont* Font, const cString& Text, float Width, float Height, bool Unknown, int Flags);

    void Split();                       // finds the lines
    unsigned int GetLineCount();
    unsigned int GetLinesPerPage();
    int GetLineStart(unsigned int Line); // the index of its first character
    cString GetText(int Line, int Flags); // that line; more with the flags above
    unsigned int GetPageCount();
    cString GetPageText(int Page, int Flags);

    cIntArray m_LineStarts;             // 0x00
    bool m_IsSplit;                     // 0x0C
    bool Unknown0D;                     // 0x0D
    cString m_Text;                     // 0x10
    float m_Width;                      // 0x14
    float m_Height;                     // 0x18
    int m_Flags;                        // 0x1C
    cFont* m_Font;                      // 0x20
};

#endif // GAME_UI_CTEXTLINES_H
