#ifndef GAME_UI_CT3LOCKPICKWINDOWMANAGER_H
#define GAME_UI_CT3LOCKPICKWINDOWMANAGER_H

// The tumblers shown while the player picks a lock.
class cT3LockPickWindowManager
{
public:
    void MarkCurrentTumbler();
    void AdvanceToNext();
};

cT3LockPickWindowManager* GetLockPickWindowManager();

#endif // GAME_UI_CT3LOCKPICKWINDOWMANAGER_H
