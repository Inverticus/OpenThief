#include "Game/Core/cAllocator.h"
#include "Game/Core/cObjectIterator.h"

// FUNCTION: 0x10AB0420
cObjectIterator::cObjectIterator(UClass* Class, int Method)
    : m_Class(Class), m_Index(-1)
{
    GetAllocator()->EnterScope(0, 0);
    Start(Method);
    GetAllocator()->LeaveScope();
}
