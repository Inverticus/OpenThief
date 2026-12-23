#include "Game/Core/EnumNames.h"

#include "Core/CoreClasses.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/FNameExtra.h"

// FUNCTION: 0x10B9D4B0
cString GetEnumValueName(const cString& Enum, int Value)
{
    const char* Name = "";
    if (Enum.m_Text)
        Name = Enum.m_Text;
    UEnum* Found = (UEnum*)UObjectExtra::StaticFindObject(UEnum::StaticClass(), ANY_PACKAGE, Name);
    if (!Found)
        return cString("");
    return Extra(Extra(Found)->GetNames()[Value]).GetText();
}
