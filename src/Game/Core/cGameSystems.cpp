#include "Game/Core/cGameSystems.h"

// FUNCTION: 0x10ABA050
cGameSystems::cGameSystems()
    : m_Bows(0), m_Bombs(0), m_Books(0), m_DoorFrobs(0), m_Highlights(0), m_Pickups(0), m_Throws(0),
      m_MeleeWeapons(0), m_SpellWeapons(0), m_LockSystem(0), m_Water(0), Unknown104(0), m_Climbables(0),
      Unknown10C(0), Unknown110(0), Unknown114(0), Unknown118(0), Unknown11C(0), m_Sounds(0),
      m_DeathTimer(0), m_HeadFader(0), Unknown12C(0), m_AxisPresses(0), Unknown134(0), Unknown138(0),
      m_MechanicalEye(0), Unknown140(0), Unknown144(0), m_Difficulty(0), m_EnterMission(0), m_ExitMission(0),
      Unknown15C(0), Unknown160(0), Unknown164(false)
{
}

// FUNCTION: 0x10ABB070
cGameSystems::~cGameSystems()
{
    DeleteManagers();
}

// FUNCTION: 0x10ABB0E0 ??_GcGameSystems@@UAEPAXI@Z

// FUNCTION: 0x10AB9FF0 ??4?$cRefPtr@VcRefCounted@@@@QAEAAV0@ABV0@@Z
template cRefPtr<cRefCounted>& cRefPtr<cRefCounted>::operator=(const cRefPtr<cRefCounted>&);
