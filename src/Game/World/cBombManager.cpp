#include "Game/World/cBombManager.h"

#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10ACC050
cBombManager::cBombManager()
{
}

// FUNCTION: 0x10ACC070
cBombManager::~cBombManager()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10ACC0D0 ??_GcBombManager@@UAEPAXI@Z

// FUNCTION: 0x10ACC280
void cBombManager::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Message != MSG_Thrown)
        return;

    AActor* Bomb = (AActor*)Sender;
    unsigned char Mode;
    Extra(Bomb)->GetByteProperty(PROP_BombDefaultMode, &Mode);
    if (Mode == BOMB_Contact || Mode == BOMB_Timer || Mode == BOMB_Proximity)
        Add(Bomb, 0, 1, 0);
}

// FUNCTION: 0x10ACC2D0
void cBombManager::UpdateProximity(AActor* Bomb, float DeltaTime)
{
    float TimeLeft = 0.0f;
    Bomb->GetPropertyValue(PROP_BombProxTime, (int*)&TimeLeft);
    if (TimeLeft > 0.0f)
    {
        TimeLeft -= DeltaTime;
        Extra(Bomb)->SetPropertyValue(PROP_BombProxTime, (int*)&TimeLeft);
    }
    if (TimeLeft <= 0.0f)
        ExplodeIfNearTarget(Bomb, DeltaTime);
}

// FUNCTION: 0x10ACC350
int cBombManager::Tick(AActor* Bomb, void* Data, float DeltaTime)
{
    float Time;
    unsigned char Mode;
    Extra(Bomb)->GetByteProperty(PROP_BombMode, &Mode);
    switch (Mode)
    {
    case BOMB_Proximity:
        UpdateProximity(Bomb, DeltaTime);
        break;
    case BOMB_Timer: // from now on its lifetime counts the time
    {
        Bomb->GetPropertyValue(PROP_BombTimerTime, (int*)&Time);
        int HasLifetime = 1;
        Extra(Bomb)->SetPropertyValue(PROP_HasLifetime, &HasLifetime);
        Extra(Bomb)->SetPropertyValue(PROP_Lifetime, (int*)&Time);
        Remove(Bomb);
        break;
    }
    }
    return 0;
}
