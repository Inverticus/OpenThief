#ifndef GAME_CORE_STARTUP_H
#define GAME_CORE_STARTUP_H

// The program was started without a map, for the main menu. Every map gets a new start of the program.
extern bool GIsMainMenu;

// What it was started for otherwise: the player travels from another map, or loads a saved game.
extern bool GIsLoadingTravel;           // 0x10F45C0D, "LoadTravel" on the command line
extern bool GIsLoadingSave;             // 0x10F45C0E, "LoadSave"

bool IsGameInProgress();                // not the main menu, and the player has not lost or died

#endif // GAME_CORE_STARTUP_H
