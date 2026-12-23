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

// A place in the list of a class's objects.
struct cClassObjectPosition
{
    cClassObjectPosition() : m_Objects(0), m_Node(0) {}

    cClassObjects* m_Objects;           // 0x00
    cClassObjectNode* m_Node;           // 0x04
};

// Walks every object of a class and of those derived from it. The game's unit tests call it FObjectIterator.
class cObjectIterator
{
public:
    // Where the objects come from.
    enum EMethod
    {
        METHOD_AllObjects = 0,          // GObjObjects, all of it
        METHOD_ClassTree = 1,           // the lists of the class and of those derived from it
        METHOD_Best = 2                 // as the class allows
    };

    cObjectIterator(UClass* Class);     // METHOD_Best
    cObjectIterator(UClass* Class, int Method);

    void Start(int Method);             // before the first object

    void Next();
    UBOOL IsValid()
    {
        if (!m_ByClass)
            return m_Index < UObject::GObjObjects.Num();
        return !(m_At.m_Node == m_At.m_Objects->m_End && m_ClassesLeft.size() == 0);
    }
    UObject* GetObject()
    {
        if (!m_ByClass)
            return UObject::GObjObjects(m_Index);
        return m_At.m_Node->m_Object;
    }

    UClass* m_Class;                    // 0x00
    int m_ByClass;                      // 0x04, reads the lists of the classes, not all objects
    int m_Index;                        // 0x08, in GObjObjects
    cClassObjectPosition m_At;          // 0x0C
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
