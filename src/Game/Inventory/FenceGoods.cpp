#include "Game/Inventory/FenceGoods.h"

// FUNCTION: 0x10ABC120
int GetFenceDontBuyTypes()
{
    return GFenceDontBuyTypes;
}

// FUNCTION: 0x10ABC130
void SetFenceDontBuyTypes(int Types)
{
    GFenceDontBuyTypes = Types;
}
