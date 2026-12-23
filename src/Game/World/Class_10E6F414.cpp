#include "Engine/EngineClasses.h"
#include "Game/Physics/Class_10DA91B0.h"
#include "Game/Physics/cCharacterBody.h"
#include "Game/Physics/cPhysicsWorld.h"
#include "Game/World/Class_10E6F414.h"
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
            GetPhysicsWorld()->FUN_10d9e5e0(Body);

        int Count = Array->m_Count;
        for (int i = 0; i < Count; i++)
        {
            cPhysicsObject* Other = Array->m_Items[i].m_First;
            if (Other == Body)
                Other = Array->m_Items[i].m_Second;
            if (HolderBody != Other)
            {
                MoveTo(Weapon, &Holder->Location);
                GetPhysicsWorld()->FUN_10d9e490(Body);
                return;
            }
        }
        if (Count > 0)
            GetPhysicsWorld()->FUN_10d9e490(Body);
    }
}
