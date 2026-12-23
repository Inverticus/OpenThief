#ifndef GAME_CORE_CALLOCATOR_H
#define GAME_CORE_CALLOCATOR_H

#ifdef GAME_CLASS_10905A90_MEMBER_H
#error Include Game/Core/cString.h and Game/Core/cAllocator.h instead of Game/cString.h
#endif

#include "Core/VTable.h"

// The game's heap, which every system allocates from. An allocation can carry a category and the
// name, file and line of the code that asked for it: only debug builds recorded them, so this
// build passes zeros.
class cAllocator
{
public:
    virtual void Init() = 0;
    virtual void Shutdown() = 0;
    virtual void* Allocate(unsigned int Size, int Category, const char* Name, const char* File, int Line);
    virtual void* Reallocate(void* Block, unsigned int Size, int Category, const char* Name, const char* File, int Line);
    virtual int GetSize(void* Block);
    virtual void Free(void* Block);
    virtual void Unknown18(int);
    virtual void Unknown1C(int);        // 0 before the game restarts itself for the next level
    virtual void EnterScope(const char* Name, int); // files allocations under Name until LeaveScope; empty here
    virtual void LeaveScope();
    UNKNOWN_VIRTUALS(10, 3);
    virtual const char* GetScope();
};

cAllocator* GetAllocator();

#endif // GAME_CORE_CALLOCATOR_H
