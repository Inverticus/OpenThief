#include "Game/Core/cActorRegistrar.h"

#include "Game/Core/cPropertyKey.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10AC8180
cActorRegistrar::cActorRegistrar()
{
    {
        cPropertyKey CanThrow(PROP_CanThrow);
        GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &CanThrow);
    }
    {
        cPropertyKey HighlightDist(PROP_HighlightDist);
        GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &HighlightDist);
    }
    {
        cPropertyKey IsBook(PROP_IsBook);
        GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &IsBook);
    }
    {
        cPropertyKey IsWeapon(PROP_IsWeapon);
        GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &IsWeapon);
    }
    {
        cPropertyKey IsBomb(PROP_IsBomb);
        GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &IsBomb);
    }
    {
        cPropertyKey DoorController(PROP_DoorController);
        GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &DoorController);
    }
    {
        cPropertyKey IsJunk(PROP_IsJunk);
        GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &IsJunk);
    }
}

// FUNCTION: 0x10AC82E0 ??_GcActorRegistrar@@UAEPAXI@Z
cActorRegistrar::~cActorRegistrar()
{
    GMessageRouter->UnregisterAll(this);
}
