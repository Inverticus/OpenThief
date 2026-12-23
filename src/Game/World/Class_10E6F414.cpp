#include "Engine/EngineClasses.h"
#include "Game/AI/AIEnums.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Physics/Class_10DA91B0.h"
#include "Game/Physics/cCharacterBody.h"
#include "Game/Physics/cPhysicsWorld.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/Class_10E6F414.h"
#include "Game/World/cCitySectionManager.h"
#include "Game/World/cSpellWeaponManager.h"

// FUNCTION: 0x10AC0560
int Class_10E6F414::FireWeapon(AActor* Weapon, int Unknown1, int Unknown2, int Unknown3, int Unknown4, int Unknown5,
                               int Unknown6, int Unknown7)
{
    cWeaponStats* Stats = (cWeaponStats*)Unknown04(Weapon);
    switch (Stats->Unknown1(Weapon, Unknown1, 0))
    {
    case 2:
        {
            cSpellWeaponManager* Manager = static_cast<cSpellWeaponManager*>(Stats);
            return Manager->FUN_10accaa0(Weapon, Unknown1, Unknown3, Unknown4, Unknown5, Unknown6, Unknown7);
        }
    }
    return 0;
}

// In the city sections, where the player comes back again and again, dropped weapons go away later.
// FUNCTION: 0x10AC05C0
void Class_10E6F414::DropWeapon(AActor* Weapon, AActor* Holder)
{
    int Leaving;
    if (!Weapon)
        return;
    if (!Holder)
        return;
    int DontDrop = 0;
    if (Weapon->GetPropertyValue(PROP_DontDropOnDeath, &DontDrop) && DontDrop)
        return;

    FUN_10ac0720(Holder, Weapon);
    if (GetCitySectionManager()->IsCitySection())
    {
        unsigned char Stance;
        if (Extra(Weapon)->GetByteProperty(PROP_WeaponStance, &Stance))
        {
            switch (Stance)
            {
            case eWS_SWORD:
            case eWS_BOW:
            case eWS_HAMMER:
            case eWS_RIFLE:
            case eWS_PISTOL:
            case eWS_GRENADE:
            case eWS_DAGGER:
                Leaving = 1;
                Extra(Weapon)->SetPropertyValue(PROP_Leaving, &Leaving);
                break;
            case eWS_BLACKJACK:
            case eWS_ITEM:
            case eWS_BOTWEAPON:
                break;
            }
        }
    }

    cPhysicsObject* HolderBody = GetPhysicsObject(Holder);
    cPhysicsObject* Body = GetPhysicsObject(Weapon);
    if (Body && HolderBody)
        Body->Virtual12(HolderBody->FUN_10da0400());
    FUN_10a37390(Weapon);
    FUN_10ac0830(Weapon, Holder);

    FVector Velocity;
    Velocity.X = (int)(60.0f - appFrand() * 120.0f);
    Velocity.Y = (int)(60.0f - appFrand() * 120.0f);
    Velocity.Z = 60.0f;
    SetVelocity(Weapon, Velocity);
}

// FUNCTION: 0x10AC0830
void Class_10E6F414::FUN_10ac0830(AActor* Weapon, AActor* Holder)
{
    cPhysicsObject* HolderBody = GetPhysicsObject(Holder);
    cPhysicsObject* Body = GetPhysicsObject(Weapon);
    if (Body && HolderBody)
    {
        Class_10DA91B0 Contacts;
        GetPhysicsWorld()->FUN_10d9d270(Body, &Contacts);
        cPhysicsContactArray* Array = Contacts.FUN_10aaaeb0();
        if (Array->m_Count > 0)
            GetPhysicsWorld()->RemoveBody(Body);

        int Count = Array->m_Count;
        for (int i = 0; i < Count; i++)
        {
            cPhysicsObject* Other = Array->m_Items[i].m_First;
            if (Other == Body)
                Other = Array->m_Items[i].m_Second;
            if (HolderBody != Other)
            {
                MoveTo(Weapon, &Holder->Location);
                GetPhysicsWorld()->AddBody(Body);
                return;
            }
        }
        if (Count > 0)
            GetPhysicsWorld()->AddBody(Body);
    }
}
