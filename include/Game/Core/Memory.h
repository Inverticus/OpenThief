#ifndef GAME_CORE_MEMORY_H
#define GAME_CORE_MEMORY_H

#include "Game/Core/cString.h"

// The game's operator new. Debug builds passed the allocation's category and the name, file and
// line of the code: zeros in this build.
void* operator new(unsigned int Size, const int& Tag, int Category, const char* Name, const char* File, int Line);
void operator delete(void* Block, const int& Tag, int Category, const char* Name, const char* File, int Line);

// What Unreal's new("FPropertyItem") calls: a block under its class's name.
void* AllocateNamed(unsigned int Size, const char* Name);

#define GAME_NEW new (0, 0, 0, 0, 0)

inline void* ReallocateBlock(void* Block, int Size)
{
    return GetAllocator()->Reallocate(Block, Size, 0, 0, 0, 0);
}

inline void FreeBlock(void* Block)
{
    GetAllocator()->Free(Block);
}

// Brackets allocations: a debug allocator files them under the innermost scope.
inline void EnterMemoryScope()
{
    GetAllocator()->EnterScope(0, 0);
}

inline void LeaveMemoryScope()
{
    GetAllocator()->LeaveScope();
}

#endif // GAME_CORE_MEMORY_H
