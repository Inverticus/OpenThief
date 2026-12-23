#ifndef GAME_RENDERING_MESHNAME_H
#define GAME_RENDERING_MESHNAME_H

#include <string.h>

#include "Game/Core/Memory.h"

// Puts a copy of Name in place of Current, or 0 when there is no name. For the names a mesh keeps of its materials.
__forceinline void ReplaceName(char*& Current, const char* Name)
{
    if (Current)
        delete Current;
    Current = 0;
    if (Name)
    {
        int Length = strlen(Name);
        if (Length != 0)
        {
            EnterMemoryScope();
            Current = (char*)operator new(Length + 1, 0, 0, 0, 0, 0);
            LeaveMemoryScope();
            strncpy(Current, Name, Length);
            Current[Length] = 0;
        }
    }
}

#endif // GAME_RENDERING_MESHNAME_H
