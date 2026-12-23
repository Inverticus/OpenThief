#include "Game/Core/cString.h"

// FUNCTION: 0x10A24540
void cString::ReplaceChar(char Old, char New)
{
    for (int i = 0; i < GetLength(); i++)
    {
        if (m_Text[i] == Old)
            m_Text[i] = New;
    }
}
