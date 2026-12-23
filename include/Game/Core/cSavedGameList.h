#ifndef GAME_CORE_CSAVEDGAMELIST_H
#define GAME_CORE_CSAVEDGAMELIST_H

// The saved games in the SaveGames folder. The list itself is a global one that all of these look at.
class cSavedGameList
{
public:
    virtual ~cSavedGameList();
    int GetCount();
};

cSavedGameList GetSavedGameList();

extern int GMinFreeSpaceForSave;        // MinFreeSpaceForSave in the options

#endif // GAME_CORE_CSAVEDGAMELIST_H
