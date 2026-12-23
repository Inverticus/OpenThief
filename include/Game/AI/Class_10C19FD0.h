#ifndef GAME_AI_CLASS_10C19FD0_H
#define GAME_AI_CLASS_10C19FD0_H

#include "Game/Core/cIntArray.h"

// A list of blocks that it owns. There is one, counted by those who use it; nothing seems to fill it.
class Class_10C19FD0
{
public:
    Class_10C19FD0() : m_RefCount(0) {}
    ~Class_10C19FD0();

    int m_RefCount;                     // 0x00
    cPtrArray<void> m_Items;            // 0x04
};

extern Class_10C19FD0* DAT_10ff7088;    // 0x10FF7088

void AddRefItems();                     // creates it for the first user
void ReleaseItems();                    // and deletes it after the last

#endif // GAME_AI_CLASS_10C19FD0_H
