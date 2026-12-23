#ifndef GAME_UI_CT3ENTERMISSIONWINDOW_H
#define GAME_UI_CT3ENTERMISSIONWINDOW_H

#include "Game/UI/cBorderWindow.h"

// The windows EnterMission and RestartMission: tabs with the briefing and the difficulty. The class of all
// windows with tabs stands between it and cBorderWindow; its members are in the unknown bytes here.
class cT3EnterMissionWindow : public cBorderWindow
{
public:
    enum EMission { MISSION_Next = 0, MISSION_Restart = 1 };

    char Unknown150[0x1A4];             // 0x150
    bool Unknown2F4;                    // 0x2F4, the second argument of cMissionEntry::EnterMission
    char Unknown2F8[4];                 // 0x2F8
    int m_Mission;                      // 0x2FC, an EMission: which of cMissionEntry's missions it starts
};

#endif // GAME_UI_CT3ENTERMISSIONWINDOW_H
