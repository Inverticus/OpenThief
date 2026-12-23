#include "Game/Core/Memory.h"

typedef void* HANDLE;
extern "C" __declspec(dllimport) void* __stdcall HeapAlloc(HANDLE Heap, unsigned long Flags, unsigned int Size);
extern "C" __declspec(dllimport) int __stdcall HeapFree(HANDLE Heap, unsigned long Flags, void* Block);
extern "C" __declspec(dllimport) unsigned int __stdcall HeapSize(HANDLE Heap, unsigned long Flags, const void* Block);
const unsigned long HEAP_ZERO_MEMORY = 8;
const unsigned int HEAP_Error = 0xFFFFFFFF;

const int CATEGORY_Unreal = 0x22;       // the allocator's category for the engine's objects

// The game replaces the C runtime's malloc: the runtime and the libraries still get their memory
// from the runtime's heap, but it is counted, and free also takes the allocator's blocks.
extern "C" HANDLE _crtheap;
extern unsigned int GRuntimeBytes;
extern unsigned int GPeakRuntimeBytes;
extern unsigned int GRuntimeBlocks;
extern unsigned int GPeakRuntimeBlocks;

void InitMemoryStatus();

inline unsigned int GetRuntimeSize(void* Block)
{
    unsigned int Size = (unsigned int)Block;
    if (Block)
        Size = HeapSize(_crtheap, 0, Block);
    return Size;
}

inline void CountRuntimeBlock(unsigned int Size)
{
    GRuntimeBytes += Size;
    if (GPeakRuntimeBytes < GRuntimeBytes)
        GPeakRuntimeBytes = GRuntimeBytes;
    ++GRuntimeBlocks;
    if (GPeakRuntimeBlocks < GRuntimeBlocks)
        GPeakRuntimeBlocks = GRuntimeBlocks;
}

// FUNCTION: 0x109059B0
extern "C" void* malloc(unsigned int Size)
{
    InitMemoryStatus();
    void* Block = HeapAlloc(_crtheap, HEAP_ZERO_MEMORY, Size);
    CountRuntimeBlock(GetRuntimeSize(Block));
    return Block;
}

// FUNCTION: 0x10905A20
extern "C" void* calloc(unsigned int Count, unsigned int Size)
{
    void* Block = HeapAlloc(_crtheap, HEAP_ZERO_MEMORY, Count * Size);
    CountRuntimeBlock(GetRuntimeSize(Block));
    return Block;
}

// FUNCTION: 0x10905CD0
extern "C" void free(void* Block)
{
    if (Block)
    {
        if (HeapSize(_crtheap, 0, Block) == HEAP_Error)
        {
            GetAllocator()->Free(Block);
            return;
        }
        GRuntimeBytes -= HeapSize(_crtheap, 0, Block);
        --GRuntimeBlocks;
        HeapFree(_crtheap, 0, Block);
    }
}

// FUNCTION: 0x10905A90
void ShutdownAllocator()
{
    GetAllocator()->Shutdown();
}

// FUNCTION: 0x10905C10 ??2@YAPAXIABHHPBD1H@Z
void* operator new(unsigned int Size, const int& Tag, int Category, const char* Name, const char* File, int Line)
{
    return GetAllocator()->Allocate(Size, Category, Name, File, Line);
}

// FUNCTION: 0x10905C40
void* AllocateNamed(unsigned int Size, const char* Name)
{
    return GetAllocator()->Allocate(Size, CATEGORY_Unreal, Name, 0, 0);
}
