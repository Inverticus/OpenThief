#ifndef GAME_INVENTORY_CINVENTORY_H
#define GAME_INVENTORY_CINVENTORY_H

class FArchive;

// What the player carries: a list of weapons and one of items, in the order they are shown.
class cInventory
{
public:
    void Serialize(FArchive& Ar);
};

cInventory* GetInventory();

#endif // GAME_INVENTORY_CINVENTORY_H
