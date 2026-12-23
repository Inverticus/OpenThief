#include "Game/AI/cMotionDatabase.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA1270
void cMotionDatabase::DestroyInstance()
{
    if (GMotionDatabase)
    {
        delete GMotionDatabase;
        GMotionDatabase = 0;
    }
}

// FUNCTION: 0x10BA14C0
cIntArray* cMotionDatabase::FindMotions(FName Name, int Index, int Stance)
{
    cSchema* Schema = 0;
    m_Schemas.Find(Name, &Schema);
    if (Schema && Stance < Schema->m_Count)
    {
        cObjectArray<cIntArray>& Sets = (*Schema)[Stance];
        if (Index < Sets.m_Count)
            return &Sets[Index];
    }
    return 0;
}

// FUNCTION: 0x10BA1710
cMotionDatabase* cMotionDatabase::GetInstance()
{
    if (!GMotionDatabase)
        GMotionDatabase = GAME_NEW cMotionDatabase;
    return GMotionDatabase;
}

// FUNCTION: 0x10BA12F0 ?First@?$cHashIterator@V?$cHashTable@VFName@@PAV?$cObjectArray@V?$cObjectArray@VcIntArray@@@@@@V?$cHashTraits@VFName@@@@@@@@QAEXXZ
template void cHashIterator<cMotionDatabase::cSchemaTable>::First();

// FUNCTION: 0x10BA1330 ?Insert@?$cHashTable@VFName@@PAV?$cObjectArray@V?$cObjectArray@VcIntArray@@@@@@V?$cHashTraits@VFName@@@@@@QAEHABVFName@@ABQAV?$cObjectArray@V?$cObjectArray@VcIntArray@@@@@@@Z
// FUNCTION: 0x10BA13F0 ?Rehash@?$cHashTable@VFName@@PAV?$cObjectArray@V?$cObjectArray@VcIntArray@@@@@@V?$cHashTraits@VFName@@@@@@AAEXH@Z
template class cHashTable<FName, cMotionDatabase::cSchema*>;

// FUNCTION: 0x10BA1940 ?SetCount@?$cObjectArray@V?$cObjectArray@VcIntArray@@@@@@QAEXH@Z
template void cObjectArray<cObjectArray<cIntArray> >::SetCount(int);
