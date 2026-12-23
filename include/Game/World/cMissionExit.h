#ifndef GAME_WORLD_CMISSIONEXIT_H
#define GAME_WORLD_CMISSIONEXIT_H

#include "Core/Core.h"

class AExitMissionInfo;

// Where the mission leads to: the map that its AExitMissionInfo names, and the place there.
class cMissionExit
{
public:
    cMissionExit();
    virtual ~cMissionExit();

    static AExitMissionInfo* FindInfo(); // the mission's own, 0 without one
    void GetDestination(FString* MapName, FString* TeleportName);
    void GetFirstDestination(FString* MapName, FString* TeleportName); // from the entry map: of a new game
    void Travel();                      // the player, to the destination

private:
    static void ReadDestination(AExitMissionInfo* Info, FString* MapName, FString* TeleportName);
};

#endif // GAME_WORLD_CMISSIONEXIT_H
