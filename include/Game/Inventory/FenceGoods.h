#ifndef GAME_INVENTORY_FENCEGOODS_H
#define GAME_INVENTORY_FENCEGOODS_H

// What the fence that the player deals with does not buy: his property FenceDontBuyTypes, a bit for each
// kind of loot.
int GetFenceDontBuyTypes();
void SetFenceDontBuyTypes(int Types);

extern int GFenceDontBuyTypes;          // 0x10F3A3E4

#endif // GAME_INVENTORY_FENCEGOODS_H
