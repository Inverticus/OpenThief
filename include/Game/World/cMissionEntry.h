#ifndef GAME_WORLD_CMISSIONENTRY_H
#define GAME_WORLD_CMISSIONENTRY_H

#include "Core/Core.h"

class ADifficultyInfo;
class AEnterMissionInfo;
class APawn;

// The mission that the player is about to enter, and the one that "Restart Mission" starts again. The
// difficulty and briefing screens show and change them.
class cMissionEntry
{
public:
    cMissionEntry();
    virtual ~cMissionEntry();

    void GiveLoadout();                 // the mission's default inventory, to Garrett
    void EnterMission(bool Unknown1, bool Unknown2);
    void RestartMission();
    void FindRestartMission();          // m_RestartMission and m_RestartDifficulty, in the level being played

    AEnterMissionInfo* m_Mission;       // 0x04
    ADifficultyInfo* m_Difficulty;      // 0x08
    AEnterMissionInfo* m_RestartMission; // 0x0C
    ADifficultyInfo* m_RestartDifficulty; // 0x10
    APawn* m_Pawn;                      // 0x14, who travels
    FString m_MapName;                  // 0x18
    FString m_TeleportName;             // 0x24

private:
    void AddLoadoutItems(bool Unknown1);
    void SetHandDrawnMaps(AEnterMissionInfo* Mission, bool Unknown2);
};

#endif // GAME_WORLD_CMISSIONENTRY_H
