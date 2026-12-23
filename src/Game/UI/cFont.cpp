#include "Game/UI/cFont.h"

#include "Game/Core/Memory.h"
#include "Game/Rendering/cTexture.h"
#include "Game/UI/cTextBatch.h"

// FUNCTION: 0x10919CA0
float cFont::GetLineSpacing(int Flags)
{
    return m_LineSpacing;
}

// FUNCTION: 0x10919CB0
float cFont::GetCharWidth(unsigned char Char, unsigned char Flags)
{
    // The game's own slip: a width times the texture's height, the same only when it is square.
    float Width = 1.0f;
    int Glyph = Char - m_FirstChar;
    if (m_Loaded && Glyph < m_GlyphCount)
    {
        if (Flags & TEXT_Unscaled)
            return (int)((m_Glyphs[Glyph].m_Right - m_Glyphs[Glyph].m_Left) * m_Texture->m_Height * m_Scale);
        Width = (m_Glyphs[Glyph].m_Right - m_Glyphs[Glyph].m_Left) * m_Texture->m_Height
              * GFontManager->m_Scale * m_Scale;
    }
    return (int)Width;
}

// FUNCTION: 0x1091B280 ?Insert@?$cHashTable@HUcShownText@@V?$cHashTraits@H@@@@QAEHABHABUcShownText@@@Z
// FUNCTION: 0x1091B430 ?GetValue@?$cHashIterator@V?$cHashTable@HUcShownText@@V?$cHashTraits@H@@@@@@QAE?AUcShownText@@XZ
// FUNCTION: 0x1091B480 ?Rehash@?$cHashTable@HUcShownText@@V?$cHashTraits@H@@@@AAEXH@Z
// FUNCTION: 0x1091C710 ?Remove@?$cHashTable@HUcShownText@@V?$cHashTraits@H@@@@QAE_NABH@Z
// FUNCTION: 0x1091C850 ?Clear@?$cHashTable@HUcShownText@@V?$cHashTraits@H@@@@QAEXH@Z
// FUNCTION: 0x1091CC80 ??1?$cHashTable@HUcShownText@@V?$cHashTraits@H@@@@QAE@XZ
template class cHashTable<int, cShownText>;
template cShownText cHashIterator<cHashTable<int, cShownText> >::GetValue();

// FUNCTION: 0x1091CA00
bool cFont::RemoveText(int Handle)
{
    return m_ShownTexts.Remove(Handle) ? true : false;
}

// FUNCTION: 0x1091C8D0 ?SetCount@?$cObjectArray@VcTextBatchPart@@@@QAEXH@Z
// FUNCTION: 0x1091CCB0 ??1?$cObjectArray@VcTextBatchPart@@@@QAE@XZ
template class cObjectArray<cTextBatchPart>;

// FUNCTION: 0x1091CCF0
cTextBatch::cTextBatch()
{
    m_Color = 0;
    m_Texture = (cTexture*)-1;
    Unknown14 = 0;
    m_Part = 0;
    m_Uploaded = false;
}

// FUNCTION: 0x1091D390
bool cFont::Draw(float X, float Y, const cString& Text, DWORD Color, float Width, float Height, int Flags)
{
    if (!m_Loaded)
        return false;
    if (!(Color & 0xFF000000))
        return true;
    if (!m_Batch)
    {
        EnterMemoryScope();
        m_Batch = GAME_NEW cTextBatch;
        LeaveMemoryScope();
    }
    return DrawInto(m_Batch, Text, X, Y, Color, Width, Height, Flags);
}

// FUNCTION: 0x1091DDF0
cFont::~cFont()
{
    ReleaseTexture(m_Texture);
    delete m_Batch;
    delete m_ShownBatch;
    if (m_Glyphs)
        delete m_Glyphs;
}
