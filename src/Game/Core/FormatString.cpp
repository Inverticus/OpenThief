#include "Game/Core/cString.h"

#include <stdarg.h>
#include <stdio.h>

// FUNCTION: 0x1093EE10
void FormatString(cString* Text, const char* Format, ...)
{
    if (Format)
    {
        char Buffer[4096];
        va_list Args;
        va_start(Args, Format);
        _vsnprintf(Buffer, sizeof(Buffer), Format, Args);
        va_end(Args);

        int Length = strlen(Buffer);
        if (Length)
        {
            Text->Allocate(Length, false);
            strcpy(Text->m_Text, Buffer);
        }
    }
}
