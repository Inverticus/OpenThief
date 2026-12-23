#ifndef GAME_CORE_BITFIELDENUM_H
#define GAME_CORE_BITFIELDENUM_H

#include "Core/CoreClasses.h"
#include "Game/Core/FNameArray.h"

// The members of a UBitfieldEnum and of a property of that type that Core/CoreClasses.h keeps as padding.
struct cBitfieldEnum
{
    char Unknown00[0x34];
    FNameArray m_Names;                 // 0x34, of its bits
};

struct cBitfieldPropertyFields
{
    char Unknown00[0x60];
    cBitfieldEnum* m_Enum;              // 0x60
};

inline cBitfieldPropertyFields* BitfieldFields(UBitfieldProperty* Property)
{
    return (cBitfieldPropertyFields*)Property;
}

#endif // GAME_CORE_BITFIELDENUM_H
