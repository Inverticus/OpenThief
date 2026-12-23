#ifndef GAME_INVENTORY_CINVENTORYSELECTION_H
#define GAME_INVENTORY_CINVENTORYSELECTION_H

class AActor;
class FArchive;

// The weapon and the item the player has selected, and the junk he carries instead.
class cInventorySelection
{
public:
    void OccupyHands();                 // an animation needs them: neither weapon nor item
    void FreeHands();
    AActor* GetSelected();              // 0 without a selection

    int GetWeaponState();
    int GetItemState();
    int PeekWeapon(int Offset);         // -1 the one before, 0 the selected one, 1 the next
    int PeekItem(int Offset);
    int GetWeaponQuantity();            // how many of the selected one the player has
    int GetItemQuantity();
    int CountWeapons();                 // the kinds to cycle through, with the empty hand
    int CountItems();
    void Serialize(FArchive& Ar);
};

cInventorySelection* GetSelection();

#endif // GAME_INVENTORY_CINVENTORYSELECTION_H
