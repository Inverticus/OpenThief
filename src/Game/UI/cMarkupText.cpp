#include "Core/Core.h"
#include <string.h>
#include "Game/Core/cHashTable.h"
#include "Game/UI/cMarkupText.h"

extern cHashTable<cString, cString> GDefinedStrings;

void SimplifyPunctuation(cString* Text); // curly quotes and the ellipsis to plain characters

// FUNCTION: 0x10A242E0
void cMarkupText::SetStruckOut(bool StruckOut)
{
    GetTextLayout()->SetStruckOut(StruckOut);
    m_StruckOut = StruckOut;
}

// FUNCTION: 0x10A24300
void cMarkupText::SetItalic(bool Italic)
{
    GetTextLayout()->SetItalic(Italic);
    m_Italic = Italic;
}

// FUNCTION: 0x10A24320
void cMarkupText::SetUnderlined(bool Underlined)
{
    GetTextLayout()->SetUnderlined(Underlined);
    m_Underlined = Underlined;
}

// FUNCTION: 0x10A243E0
void cMarkupText::SetColor(const FColor& Color)
{
    m_Color = Color;
}

// The index of the first Character, -1 without one.
inline int FindFirst(const cString& Text, char Character)
{
    if (!Text.m_Text)
        return -1;
    const char* Found = strchr(Text.m_Text, Character);
    return Found ? Found - Text.m_Text : -1;
}

// FUNCTION: 0x10A25580
cString TakeThroughTag(cString* Text)
{
    int Open = FindFirst(*Text, '<');
    int End = FindFirst(*Text, '>') + 1;
    if (Open == -1)
        return cString("");
    if (End == 0)
        End = Text->GetLength();

    cString Head = Text->Left(End);
    int Length = (int)Text->m_Text;     // 0 when there is none
    if (Text->m_Text)
        Length = Text->GetLength();
    *Text = Text->Right(Length - End);
    return Head;
}

// FUNCTION: 0x10A25A60
void cMarkupText::ReadColor(const cString& Tag)
{
    GetTextLayout()->SetColor(ParseColor(Tag));
}

// FUNCTION: 0x10A25A80
void cMarkupText::ReadShadowColor(const cString& Tag)
{
    GetTextLayout()->SetShadowColor(ParseColor(Tag));
}

// FUNCTION: 0x10A27920
void DefineString(cString* Tag, cString* Text)
{
    if (!Text->m_Text)
        return;
    char* Found = strstr(Text->m_Text, "</stringdef>");
    if (!Found)
        return;
    int End = (int)(Found - Text->m_Text);
    if (End == -1)
        return;

    cString Definition = Text->Left(End);
    *Text = Text->Right(Text->GetLength() - End);
    *Tag = Tag->TakeUntil('>');
    SimplifyPunctuation(&Definition);
    if (Tag->m_Text)
        _strlwr(Tag->m_Text);
    GDefinedStrings.Set(*Tag, Definition);
}

// FUNCTION: 0x10B30190
cString cMarkupText::GetPageText(int Page)
{
    return m_PageTexts[Page];
}
