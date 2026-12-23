#ifndef GAME_CORE_CSTLALLOCATOR_H
#define GAME_CORE_CSTLALLOCATOR_H

#include "Game/Core/Memory.h"

#include <new>
#include <stddef.h>

// Lets the standard library's containers allocate from the game's heap, under a category:
// std::list<cWindow*, cStlAllocator<cWindow*> >.
template <class T> class cStlAllocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cStlAllocator<U> other; };

    cStlAllocator() : m_Category(0x25), Unknown04(0) {}
    template <class U> cStlAllocator(const cStlAllocator<U>& Other)
        : m_Category(Other.m_Category), Unknown04(Other.Unknown04)
    {
    }

    T* allocate(size_type Count, const void* Hint = 0);
    void deallocate(T* Block, size_type) { operator delete(Block); }
    void construct(T* Item, const T& Value) { new (Item) T(Value); }
    void destroy(T* Item) { Item->~T(); }
    size_type max_size() const { return (size_type)-1 / sizeof(T); }

    int m_Category;                     // 0x00
    int Unknown04;                      // 0x04
};

template <class T> T* cStlAllocator<T>::allocate(size_type Count, const void*)
{
    if (Unknown04)
        EnterMemoryScope();
    void* Block = operator new(Count * sizeof(T), 0, 0, 0, 0, 0);
    if (Unknown04)
        LeaveMemoryScope();
    return (T*)Block;
}

#endif // GAME_CORE_CSTLALLOCATOR_H
