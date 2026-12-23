#include "Game/World/cLockPlateManager.h"

#include "Game/Core/cGameSystems.h"
#include "Game/Core/cPropertyKey.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/cLockSystem.h"

// FUNCTION: 0x10ACB0E0
cLockPlateManager::~cLockPlateManager()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10ACB140
cLockPlateManager::cLockPlateManager()
{
    cPropertyKey IsLockPlate(PROP_IsLockPlate);
    GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &IsLockPlate);
    cPropertyKey IsLocked(PROP_IsLocked);
    GMessageRouter->Register(this, MSG_PropertyChanged, ANY_SENDER, &IsLocked);
}

// FUNCTION: 0x10ACB1E0 ??_GcLockPlateManager@@UAEPAXI@Z

// FUNCTION: 0x10ACB200
void cLockPlateManager::OnLockPropertyChanged(UObject* Sender, cMessageKey* Key, void* Data)
{
    int* Value = ((cPropertyChange*)Data)->m_Value;
    if (((cPropertyKey*)Key)->m_Property == PROP_IsLockPlate)
    {
        if (Value && *Value)
            GMessageRouter->Register(this, MSG_Frobbed, Sender, ANY_KEY);
        else
            GMessageRouter->Unregister(this, MSG_Frobbed, Sender, ANY_KEY);
        return;
    }
    if (((cPropertyKey*)Key)->m_Property == PROP_IsLocked)
    {
        if (Value && *Value)
            GGameSystems->m_LockSystem->ResetTumblers((AActor*)Sender);
    }
}

// FUNCTION: 0x10ACB2E0
void cLockPlateManager::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    switch (Message)
    {
    case MSG_PropertyChanged:
        OnLockPropertyChanged(Sender, Key, Data);
        break;
    case MSG_Frobbed:
        OnFrobbed(Sender, Key, Data);
        break;
    }
}
