#include "Game/AI/cWeaponPawnFilter.h"

#include "Game/AI/AIEnums.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10C1A420
cWeaponPawnFilter::cWeaponPawnFilter(int Kind)
    : m_Kind(Kind)
{
}

// An item held in the hand is no weapon.
// FUNCTION: 0x10C1A440
bool cWeaponPawnFilter::Matches(APawn* Pawn)
{
    cPawnItems* Items = Virtuals(Pawn)->GetItems();
    if (!Items)
        return m_Kind == WEAPONFILTER_Unarmed ? true : false;
    for (int i = 0; i < Items->GetCount(); i++)
    {
        AActor* Item = Items->GetItem(i);
        if (!Item)
            continue;
        BYTE Stance = 0;
        Extra(Item)->GetByteProperty(PROP_WeaponStance, &Stance);
        int Value = Stance;
        switch (m_Kind)
        {
        case WEAPONFILTER_Unarmed:
            if (Value != eWS_NONE && Value != eWS_ITEM)
                return false;
            break;
        case WEAPONFILTER_Melee:
            if (Value == eWS_FAKEMELEE || Value == eWS_BITE || Value == eWS_BLACKJACK || Value == eWS_DAGGER
                || Value == eWS_HAMMER || Value == eWS_SWORD)
            {
                return true;
            }
            break;
        case WEAPONFILTER_Ranged:
            if (Value == eWS_BOW || Value == eWS_MAGICWAND || Value == eWS_GRENADE || Value == eWS_PISTOL
                || Value == eWS_RIFLE)
            {
                return true;
            }
            break;
        case WEAPONFILTER_Armed:
            if (Value != eWS_NONE && Value != eWS_ITEM)
                return true;
            break;
        }
    }
    return m_Kind == WEAPONFILTER_Unarmed ? true : false;
}
