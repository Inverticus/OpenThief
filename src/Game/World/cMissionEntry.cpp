#include "Game/World/cMissionEntry.h"

#include "Game/Core/cRestartFiles.h"

// FUNCTION: 0x10ABD820
cMissionEntry::cMissionEntry() : m_Mission(0), m_Difficulty(0), m_Pawn(0)
{
}

// FUNCTION: 0x10ABD880 ??_GcMissionEntry@@UAEPAXI@Z

// FUNCTION: 0x10ABD8A0
cMissionEntry::~cMissionEntry()
{
}

// FUNCTION: 0x10ABEA80
void cMissionEntry::GiveLoadout()
{
    AddLoadoutItems(true);
}

// FUNCTION: 0x10ABED70
void cMissionEntry::RestartMission()
{
    SetHandDrawnMaps(m_RestartMission, false);
    GetRestartFiles()->RestartGame();
}
