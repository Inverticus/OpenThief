#ifndef GAME_WORLD_CPAWNWEAPONLISTENER_H
#define GAME_WORLD_CPAWNWEAPONLISTENER_H

#include "Game/Core/cMessageRouter.h"

// Puts a weapon that is attached to a pawn into the pawn's inventory. The player does not need it.
class cPawnWeaponListener : public cMessageListener
{
public:
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual ~cPawnWeaponListener() { GMessageRouter->UnregisterAll(this); }
    virtual void Register();
};

cPawnWeaponListener* GetPawnWeaponListener();
void DeletePawnWeaponListener();

#endif // GAME_WORLD_CPAWNWEAPONLISTENER_H
