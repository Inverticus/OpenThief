#ifndef GAME_CORE_COBJECTITERATOR_H
#define GAME_CORE_COBJECTITERATOR_H

#include <deque>

#include "Core/Core.h"
#include "Game/Core/cStlAllocator.h"

struct cClassObjectNode
{
    cClassObjectNode* m_Next;           // 0x00
    cClassObjectNode* m_Previous;       // 0x04
    UObject* m_Object;                  // 0x08
};

// The objects of a class, and the classes derived from it.
struct cClassObjects
{
    char Unknown00[0x1C];
    cClassObjectNode* m_End;            // 0x1C
};

// Walks every object of a class and of those derived from it.
class cObjectIterator
{
public:
    cObjectIterator(UClass* Class);

    void Next();
    UBOOL IsValid()
    {
        if (!m_ByClass)
            return m_Index < UObject::GObjObjects.Num();
        return !(m_Node == m_Objects->m_End && m_ClassesLeft.size() == 0);
    }
    UObject* GetObject()
    {
        if (!m_ByClass)
            return UObject::GObjObjects(m_Index);
        return m_Node->m_Object;
    }

    UClass* m_Class;                    // 0x00
    int m_ByClass;                      // 0x04, reads the lists of the classes, not all objects
    int m_Index;                        // 0x08, in GObjObjects
    cClassObjects* m_Objects;           // 0x0C
    cClassObjectNode* m_Node;           // 0x10
    std::deque<UClass*> m_ClassesLeft;  // 0x14
};

// The iterator over one class of objects, named by its type.
template<class T>
class cClassIterator : public cObjectIterator
{
public:
    cClassIterator() : cObjectIterator(T::StaticClass()) {}
};

#endif // GAME_CORE_COBJECTITERATOR_H
