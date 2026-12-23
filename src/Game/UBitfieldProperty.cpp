// Game/UBitfieldProperty.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"

class Class_1098E160
{
public:
    int FUN_1098e160(int& A, int& B);
};

class Class_10AF01B0_Unknown60
{
public:
    char Unknown00[0x34];
    Class_1098E160 Unknown34;
};

const TCHAR* FUN_10aec5a0(const TCHAR* In, TCHAR* Out, INT Size, INT Flags);

class UBitfieldProperty
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual ~UBitfieldProperty();
    UNKNOWN_VIRTUALS(3, 5);
    virtual void Serialize(FArchive& Ar);
    UNKNOWN_VIRTUALS(9, 33);
    virtual const TCHAR* ImportText(const TCHAR* Str, DWORD* Out, void* Unknown0C);

    char Unknown04[0x5C];
    Class_10AF01B0_Unknown60* Unknown60;
};

// FUNCTION: 0x10AF01B0 ?ImportText@UBitfieldProperty@@UAEPBDPBDPAKPAX@Z
const TCHAR* UBitfieldProperty::ImportText(const TCHAR* Str, DWORD* Out, void* Unknown0C)
{
    if (!Str)
        return NULL;
    TCHAR C = *Str;
    DWORD Mask = 0;
    if (C != '(')
        return NULL;
    Str++;
    while (Str)
    {
        if (*Str == ')')
        {
            Str++;
            break;
        }
        TCHAR Buf[0x400];
        Str = FUN_10aec5a0(Str, Buf, 0x400, 0);
        FName Name(Buf, FNAME_Find);
        if (Name != NAME_None)
        {
            int Index = 0;
            if (Unknown60->Unknown34.FUN_1098e160((int&)Name.Value, Index))
                Mask |= 1 << Index;
        }
        if (*Str == ',')
            Str++;
    }
    *Out = Mask;
    return Str;
}
