#include "Game/Core/BitfieldEnum.h"
#include "Game/Core/CoreExtra.h"

// Reads "(Name,Name,...)" into a mask. Names the enum does not have count for nothing.
// FUNCTION: 0x10AF01B0
const char* UBitfieldProperty::ImportText(const char* Buffer, unsigned long* Data, void* Parent)
{
    if (!Buffer)
        return NULL;
    TCHAR C = *Buffer;
    DWORD Mask = 0;
    if (C != '(')
        return NULL;
    Buffer++;
    while (Buffer)
    {
        if (*Buffer == ')')
        {
            Buffer++;
            break;
        }
        TCHAR Token[0x400];
        Buffer = ReadToken(Buffer, Token, 0x400, 0);
        FName Name(Token, FNAME_Find);
        if (Name != NAME_None)
        {
            int Bit = 0;
            if (BitfieldFields(this)->m_Enum->m_Names.FindItem(Name, Bit))
                Mask |= 1 << Bit;
        }
        if (*Buffer == ',')
            Buffer++;
    }
    *Data = Mask;
    return Buffer;
}
