#include "Game/Core/CSEHException.h"

// Copies up to Size characters. It walks all of Dest and leaves the rest as it was.
inline void CopyText(char* Dest, const char* Source, int Size)
{
    for (int Left = Size; Left != 0; Left--)
    {
        if (Source)
        {
            *Dest = *Source;
            if (*Source == 0)
                Source = 0;
            else
                Source++;
        }
        Dest++;
    }
}

// FUNCTION: 0x10906070
void LogException(CSEHException* Exception)
{
    LogCrash(Exception->m_Info, Exception->m_Description);
}

// FUNCTION: 0x10906090
CSEHException::CSEHException(int Type, const char* Name, const char* Description, EXCEPTION_POINTERS* Info)
{
    m_Type = Type;
    m_Info = Info;
    CopyText(m_Name, Name, sizeof(m_Name));
    CopyText(m_Description, Description, sizeof(m_Description));
}
