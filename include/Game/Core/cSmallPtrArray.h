#ifndef GAME_CORE_CSMALLPTRARRAY_H
#define GAME_CORE_CSMALLPTRARRAY_H

#include "Game/Core/cSmallArray.h"

template <class T> class cSmallPtrArray : public cSmallArray<int>
{
public:
    T*& operator[](int Index) { return ((T**)m_Items)[Index]; }
};

#endif // GAME_CORE_CSMALLPTRARRAY_H
