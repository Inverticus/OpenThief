#include "Game/World/cBowManager.h"

#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10ACE370
cBowManager::cBowManager()
{
}

// FUNCTION: 0x10ACE390 ??_GcBowManager@@UAEPAXI@Z

// FUNCTION: 0x10ACE220
cBowManager::~cBowManager()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10ACE280
float cBowManager::GetRefireRate(AActor* Weapon, int Unknown1, AActor* Attacker)
{
    if (Attacker)
    {
        float Rate = 0.0f;
        Attacker->GetPropertyValue(PROP_ArrowRefireRate, (int*)&Rate);
        return Rate;
    }
    return -1.0f;
}

// FUNCTION: 0x10ACE350
void cBowManager::AppendContactStimuli(AActor* Weapon, int Unknown1, cArray<FStimulusAmount>* Found, int Unknown2)
{
    ::AppendContactStimuli(Weapon, Found);
}
