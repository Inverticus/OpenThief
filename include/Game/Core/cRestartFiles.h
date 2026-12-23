#ifndef GAME_CORE_CRESTARTFILES_H
#define GAME_CORE_CRESTARTFILES_H

// What "Restart Mission" needs: copies of the files that the mission started from.
class cRestartFiles
{
public:
    bool Backup();                      // not in a city section, and not over an older copy
    bool Restore();                     // and starts again from them
    bool RestartGame();                 // travels to the next level with the flags of this one
};

cRestartFiles* GetRestartFiles();

#endif // GAME_CORE_CRESTARTFILES_H
