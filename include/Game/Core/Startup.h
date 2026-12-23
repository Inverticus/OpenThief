#ifndef GAME_CORE_STARTUP_H
#define GAME_CORE_STARTUP_H

// The program was started without a map, for the main menu. Every map gets a new start of the program.
extern bool GIsMainMenu;

bool IsGameInProgress();                // not the main menu, and the player has not lost or died

#endif // GAME_CORE_STARTUP_H
