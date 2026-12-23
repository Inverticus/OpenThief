#include <string.h>

#include "Game/Core/cString.h"

// FUNCTION: 0x109022E0
const char* cString::GetText() const
{
    return m_Text ? m_Text : "";
}

// FUNCTION: 0x109081E0
cString::cString(const char* Text)
{
    m_Text = 0;
    if (Text)
    {
        int Length = strlen(Text);
        if (Length)
        {
            Allocate(Length, false);
            strcpy(m_Text, Text);
        }
    }
}

// The index of the last Character, -1 without one.
inline int FindLast(const cString& Text, char Character)
{
    if (!Text.m_Text)
        return -1;
    const char* Found = strrchr(Text.m_Text, Character);
    return Found ? Found - Text.m_Text : -1;
}

// FUNCTION: 0x10950D60
cString cString::GetDirectory() const
{
    if (!m_Text)
        return cString();
    int Backslash = FindLast(*this, '\\');
    int Slash = FindLast(*this, '/');
    if (Slash <= Backslash)
        Slash = Backslash;
    if (Slash != -1)
        return Left(Slash);
    return cString();
}

// FUNCTION: 0x10A13C80
bool IsLessText(const cString& A, const cString& B)
{
    const char* Other = "";
    if (B.m_Text)
        Other = B.m_Text;
    return strcmp(*A, Other) < 0;
}
