#include "Game/Core/cStatCounters.h"

// FUNCTION: 0x10D3A530 ?SetCount@?$cObjectArray@UcStatCounter@@@@QAEXH@Z
// FUNCTION: 0x10D3A6C0 ??1?$cObjectArray@UcStatCounter@@@@QAE@XZ

// FUNCTION: 0x10D3A700
cStatCounters::cStatCounters()
{
    m_CategoryNames[STAT_Unlabled] = "Unlabled";
    m_CategoryNames[STAT_Test] = "Test";
    m_CategoryNames[STAT_General] = "General";
    m_CategoryNames[STAT_Rendering] = "Rendering";
    m_CategoryNames[STAT_ObjSys] = "ObjSys";
    m_CategoryNames[STAT_PropSys] = "PropSys";
    m_CategoryNames[STAT_Physics] = "Physics";
    m_CategoryNames[STAT_AI] = "AI";
    m_CategoryNames[STAT_Cadence] = "Cadence";
    m_CategoryNames[STAT_T3Game] = "T3Game";
    m_CategoryNames[STAT_Attachment] = "Attachment";
    m_CategoryNames[STAT_Particles] = "Particles";
}
