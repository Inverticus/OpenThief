#ifndef GAME_CORE_CGAMESYSTEMS_H
#define GAME_CORE_CGAMESYSTEMS_H

class cLockSystem;

// The managers only Thief 3 has, one pointer each.
struct cGameSystems
{
    char Unknown00[0xFC];
    cLockSystem* m_LockSystem;          // 0xFC
};

extern cGameSystems* GGameSystems;      // 0x10F3A3D8

#endif // GAME_CORE_CGAMESYSTEMS_H
