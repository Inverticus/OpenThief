#ifndef GAME_CORE_CFROBDATA_H
#define GAME_CORE_CFROBDATA_H

#include "Game/Core/cIntArray.h"

class AActor;

// The data of MSG_Frobbed: what Garrett frobbed with. A trigger that frobs leaves it empty.
struct cFrobData
{
    cFrobData();

    AActor* m_Item;                     // 0x00, the selected one of the inventory
    bool Unknown04;                     // set when Garrett frobs
    cPtrArray<AActor>* m_Inventory;     // 0x08, one of each class he carries
};

#endif // GAME_CORE_CFROBDATA_H
