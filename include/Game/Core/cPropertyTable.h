#ifndef GAME_CORE_CPROPERTYTABLE_H
#define GAME_CORE_CPROPERTYTABLE_H

#include "Core/VTable.h"

// The UProperty behind a gamesys property: it copies values of the property's type.
class cPropertyType
{
public:
    UNKNOWN_VIRTUALS(0, 45);
    virtual void CopyValue(void* To, const void* From, int Unknown);
    UNKNOWN_VIRTUALS(46, 5);
    virtual void* AllocateValue();
};

// Every gamesys property, by the low word of its id.
class cPropertyTable
{
public:
    cPropertyType* Get(int Property);

    char Unknown00[8];
    cPropertyType** m_Types;            // 0x08
};

extern cPropertyTable* GPropertyTable;  // 0x10F3EDA4

cPropertyTable* GetPropertyTable();     // GPropertyTable, created on first use

#endif // GAME_CORE_CPROPERTYTABLE_H
