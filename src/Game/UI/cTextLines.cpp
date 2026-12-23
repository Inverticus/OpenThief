#include "Game/UI/cTextLines.h"

#include <math.h>

#include "Game/UI/cFont.h"

// The whole pixels that a size takes. Less than a hundredth of a pixel does not count.
static inline float RoundUpSize(float Size)
{
    return Size == -1.0f ? -1.0f : ceil((int)(Size * 100.0f) * 0.01f);
}

// FUNCTION: 0x1091CA20
cTextLines::cTextLines(cFont* Font, const cString& Text, float Width, float Height, bool Unknown, int Flags)
    : Unknown0D(Unknown), m_Text(Text), m_Width(RoundUpSize(Width)), m_Height(RoundUpSize(Height)),
      m_Flags(Flags), m_Font(Font)
{
    Split();
}

// FUNCTION: 0x1091CB20
unsigned int cTextLines::GetLineCount()
{
    if (!m_IsSplit)
        Split();
    return m_LineStarts.m_Count;
}

// FUNCTION: 0x1091CB40
unsigned int cTextLines::GetLinesPerPage()
{
    if (!m_IsSplit)
        Split();
    return (int)(m_Height / m_Font->GetLineAdvance(m_Flags));
}

// FUNCTION: 0x1091CB80
int cTextLines::GetLineStart(unsigned int Line)
{
    if (Line >= GetLineCount())
        Line = GetLineCount() - 1;
    return m_LineStarts.m_Items[Line];
}
