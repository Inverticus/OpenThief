#include "Game/AI/cTacticWeaponEquip.h"
#include "Game/AI/ECombatProperty.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIModels.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10BD97D0
cTacticWeaponEquip::cTacticWeaponEquip(cAIBrain* Brain, cAIStateFactory* Factory, float Distance, bool Unknown8,
    bool FacesThreat)
    : State(Brain, Factory), m_Distance(Distance), m_FacesThreat(FacesThreat), Unknown45(Unknown8), m_Weapon(0),
      m_NextWeapon(0), Unknown50(false), m_IsAttacking(false), m_WeaponPosition(0.0f, 0.0f, 0.0f), Unknown60(0)
{
}

// FUNCTION: 0x10BD9640
void cTacticWeaponEquip::NotifyActorDestroyed(AActor* Actor)
{
    State::NotifyActorDestroyed(Actor);
    if (m_Weapon == Actor)
        m_Weapon = 0;
    if (m_NextWeapon == Actor)
        m_NextWeapon = 0;
}

// FUNCTION: 0x10BD9820
void cTacticWeaponEquip::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    Ar.Serialize(&m_Distance, sizeof(m_Distance));
    Ar.Serialize(&m_FacesThreat, sizeof(m_FacesThreat));
    Ar.Serialize(&Unknown45, sizeof(Unknown45));
    Ar << (UObject*&)m_Weapon;
    Ar << (UObject*&)m_NextWeapon;
    Ar.Serialize(&Unknown50, sizeof(Unknown50));
    if (Ar.LicenseeVer() >= 0x61)
    {
        Ar.Serialize(&m_IsAttacking, sizeof(m_IsAttacking));
        Ar << m_WeaponPosition;
        Ar.Serialize(&Unknown60, sizeof(Unknown60));
    }
}

// FUNCTION: 0x10BD99C0
bool cTacticWeaponEquip::IsWeaponSwitchRangeDisabled()
{
    int Disabled = 0;
    m_Brain->GetPawn()->GetModels()->GetCombatModel()->GetPropertyValue(PROP_WeaponSwitchRangeDisabled, &Disabled);
    return Disabled != 0;
}

// FUNCTION: 0x10BD9A00
bool cTacticWeaponEquip::HasWeaponSelectionPenalty()
{
    int NoPenalty = 0;
    m_Brain->GetPawn()->GetModels()->GetCombatModel()->GetPropertyValue(PROP_NoWeaponSelectionPenalty, &NoPenalty);
    bool HasPenalty = NoPenalty == 0;
    return HasPenalty;
}
