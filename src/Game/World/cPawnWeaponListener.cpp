#include "Game/World/cPawnWeaponListener.h"

#include "Game/Core/Memory.h"
#include "Game/Core/cPropertyKey.h"
#include "Game/World/cLink.h"

extern cPawnWeaponListener* GPawnWeaponListener; // 0x10F39878

// FUNCTION: 0x10A15800
void DeletePawnWeaponListener()
{
    if (GPawnWeaponListener)
    {
        delete GPawnWeaponListener;
        GPawnWeaponListener = 0;
    }
}

// FUNCTION: 0x10A15850
cPawnWeaponListener* GetPawnWeaponListener()
{
    if (!GPawnWeaponListener)
        GPawnWeaponListener = GAME_NEW cPawnWeaponListener;
    return GPawnWeaponListener;
}

// FUNCTION: 0x10A15AA0
void cPawnWeaponListener::Register()
{
    cLinkKey Key;
    Key.m_LinkType = LINK_RigidAttachment;
    GMessageRouter->Register(this, MSG_LinkAdded, ANY_SENDER, &Key);
}
