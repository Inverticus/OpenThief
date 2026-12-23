#ifndef GAME_UI_CT3LOCKPICKWINDOWMANAGER_H
#define GAME_UI_CT3LOCKPICKWINDOWMANAGER_H

#include "Game/Core/cIntArray.h"

class cWindow;

// The tumblers shown while the player picks a lock.
class cT3LockPickWindowManager
{
public:
    void MarkCurrentTumbler();
    void AdvanceToNext();
    void UpdatePosition();              // moves the root window along with the current tumbler

private:
    int m_CurrentTumbler;               // 0x00
    char Unknown04[4];
    cPtrArray<cWindow> m_Tumblers;      // 0x08
    char Unknown14[4];
    cWindow* m_Root;                    // 0x18
};

cT3LockPickWindowManager* GetLockPickWindowManager();
void DestroyLockPickWindowManager(); // when the picking is over

#endif // GAME_UI_CT3LOCKPICKWINDOWMANAGER_H
