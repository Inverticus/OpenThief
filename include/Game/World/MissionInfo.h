#ifndef GAME_WORLD_MISSIONINFO_H
#define GAME_WORLD_MISSIONINFO_H

#include "T3Game/T3GameClasses.h"

// The settings of a mission. Each is a gamesys property of the mission's object, or else the script
// variable of the same name.
void GetBriefingFileName(AEnterMissionInfo* Mission, FString* Name);
void GetBriefingVoiceOver(AEnterMissionInfo* Mission, FString* Name);
void GetPostStartMovie(AEnterMissionInfo* Mission, FString* Name);
bool CanAbortBriefing(AEnterMissionInfo* Mission);

// The state of each hand-drawn map when the mission starts, -1 to leave it alone.
int GetHandDrawnMap0(AEnterMissionInfo* Mission);
int GetHandDrawnMap1(AEnterMissionInfo* Mission);
int GetHandDrawnMap2(AEnterMissionInfo* Mission);
int GetHandDrawnMap3(AEnterMissionInfo* Mission);
int GetHandDrawnMap4(AEnterMissionInfo* Mission);
int GetAddedHandDrawnMap(AEnterMissionInfo* Mission);

bool ReplacesInventory(AEnterMissionInfo* Mission); // the loadout replaces what Garrett carries
bool IsDifficultyFixed(AEnterMissionInfo* Mission);

#endif // GAME_WORLD_MISSIONINFO_H
