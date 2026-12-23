#include "Game/Core/cGlobalDataManager.h"

template <class T> void cGlobalTable<T>::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Message == MSG_Unknown5B)
        RemoveTemporary();
}

template <class T> int cGlobalTable<T>::Set(FName Name, T Value, short Temporary, short B)
{
    if (Name == NAME_None)
        return -1;
    cEntry Entry;
    Entry.m_Value = Value;
    Entry.m_Temporary = Temporary;
    Entry.Unknown02 = B;
    return m_Table.Set(Name, Entry);
}

// FUNCTION: 0x10A16640
bool cGlobalDataManager::HasInt(FName Name)
{
    return m_Ints.Contains(Name) == 1;
}

// FUNCTION: 0x10A16660
int cGlobalDataManager::GetInt(FName Name)
{
    if (!HasInt(Name))
        return 0;
    cGlobalInt Int;
    Int = m_Ints.Get(Name);
    return Int.m_Value;
}

// FUNCTION: 0x10A166B0
bool cGlobalDataManager::HasFlag(FName Name)
{
    return m_Flags.Contains(Name) == 1;
}

// FUNCTION: 0x10A166D0
int cGlobalDataManager::GetFlag(FName Name)
{
    if (!HasFlag(Name))
        return 0;
    return m_Flags.Get(Name);
}

// FUNCTION: 0x10A16B20
int cGlobalDataManager::IsInt(FName Name)
{
    return m_Ints.Contains(Name);
}

// FUNCTION: 0x10A16B40
int cGlobalDataManager::IsFlag(FName Name)
{
    return m_Flags.Contains(Name);
}

// FUNCTION: 0x10A16E70
void cGlobalDataManager::Clear()
{
    m_Flags.m_Table.Clear(64);
    m_Ints.m_Table.Clear(64);
}

// FUNCTION: 0x10A16E90
void cGlobalDataManager::AddInt(FName Name, int Minimum, int Maximum, int Flags, short B)
{
    if (Name == NAME_None)
        return;
    cGlobalInt Int;
    Int.m_Flags = Flags;
    Int.Unknown02 = B;
    Int.m_Minimum = Minimum;
    Int.m_Maximum = Maximum;
    int Value = 0;
    if (!(Flags & cGlobalInt::INT_Unlimited))
    {
        if (Minimum > 0)
            Value = Minimum;
        if (Value > Maximum)
            Value = Maximum;
    }
    Int.m_Value = Value;
    m_Ints.Set(Name, Int, 0, -1);
}

// FUNCTION: 0x10A16F00
void cGlobalDataManager::RemoveInt(FName Name)
{
    m_Ints.Remove(Name);
}

// FUNCTION: 0x10A16F30
void cGlobalDataManager::AddFlag(FName Name)
{
    if (Name != NAME_None)
        m_Flags.Set(Name, 0, 0, -1);
}

// FUNCTION: 0x10A16F70
void cGlobalDataManager::RemoveFlag(FName Name)
{
    m_Flags.Remove(Name);
}

// FUNCTION: 0x10A15B20 ?Contains@?$cHashTable@VFName@@UcEntry@?$cGlobalTable@H@@V?$cHashTraits@VFName@@@@@@QAE_NABVFName@@@Z
// FUNCTION: 0x10A15BA0 ?Find@?$cHashTable@VFName@@UcEntry@?$cGlobalTable@H@@V?$cHashTraits@VFName@@@@@@QAE_NABVFName@@PAUcEntry@?$cGlobalTable@H@@@Z
// FUNCTION: 0x10A15D50 ?Insert@?$cHashTable@VFName@@UcEntry@?$cGlobalTable@H@@V?$cHashTraits@VFName@@@@@@QAEHABVFName@@ABUcEntry@?$cGlobalTable@H@@@Z
// FUNCTION: 0x10A15E20 ?Rehash@?$cHashTable@VFName@@UcEntry@?$cGlobalTable@H@@V?$cHashTraits@VFName@@@@@@AAEXH@Z
// FUNCTION: 0x10A16270 ?Remove@?$cHashTable@VFName@@UcEntry@?$cGlobalTable@H@@V?$cHashTraits@VFName@@@@@@QAE_NABVFName@@@Z
// FUNCTION: 0x10A16370 ?Clear@?$cHashTable@VFName@@UcEntry@?$cGlobalTable@H@@V?$cHashTraits@VFName@@@@@@QAEXH@Z
// FUNCTION: 0x10A16BC0 ??1?$cHashTable@VFName@@UcEntry@?$cGlobalTable@H@@V?$cHashTraits@VFName@@@@@@QAE@XZ
template class cHashTable<FName, cGlobalTable<int>::cEntry>;

// FUNCTION: 0x10A15C30 ?Contains@?$cHashTable@VFName@@UcEntry@?$cGlobalTable@UcGlobalInt@@@@V?$cHashTraits@VFName@@@@@@QAE_NABVFName@@@Z
// FUNCTION: 0x10A15CB0 ?Find@?$cHashTable@VFName@@UcEntry@?$cGlobalTable@UcGlobalInt@@@@V?$cHashTraits@VFName@@@@@@QAE_NABVFName@@PAUcEntry@?$cGlobalTable@UcGlobalInt@@@@@Z
// FUNCTION: 0x10A15FF0 ?Rehash@?$cHashTable@VFName@@UcEntry@?$cGlobalTable@UcGlobalInt@@@@V?$cHashTraits@VFName@@@@@@AAEXH@Z
// FUNCTION: 0x10A163F0 ?Set@?$cHashTable@VFName@@UcEntry@?$cGlobalTable@UcGlobalInt@@@@V?$cHashTraits@VFName@@@@@@QAEHABVFName@@ABUcEntry@?$cGlobalTable@UcGlobalInt@@@@@Z
// FUNCTION: 0x10A164C0 ?Remove@?$cHashTable@VFName@@UcEntry@?$cGlobalTable@UcGlobalInt@@@@V?$cHashTraits@VFName@@@@@@QAE_NABVFName@@@Z
// FUNCTION: 0x10A165C0 ?Clear@?$cHashTable@VFName@@UcEntry@?$cGlobalTable@UcGlobalInt@@@@V?$cHashTraits@VFName@@@@@@QAEXH@Z
// FUNCTION: 0x10A16BF0 ??1?$cHashTable@VFName@@UcEntry@?$cGlobalTable@UcGlobalInt@@@@V?$cHashTraits@VFName@@@@@@QAE@XZ
template class cHashTable<FName, cGlobalTable<cGlobalInt>::cEntry>;

// FUNCTION: 0x10A170F0 ??0?$cGlobalTable@H@@QAE@XZ
// FUNCTION: 0x10A17180 ??1?$cGlobalTable@H@@QAE@XZ
// FUNCTION: 0x10A17200 ?HandleEvent@?$cGlobalTable@H@@UAEXHPAVUObject@@PAVcMessageKey@@PAX@Z
template class cGlobalTable<int>;

// FUNCTION: 0x10A16B60 ?Set@?$cGlobalTable@UcGlobalInt@@@@QAEHVFName@@UcGlobalInt@@FF@Z
// FUNCTION: 0x10A17360 ??1?$cGlobalTable@UcGlobalInt@@@@QAE@XZ
// FUNCTION: 0x10A173E0 ?HandleEvent@?$cGlobalTable@UcGlobalInt@@@@UAEXHPAVUObject@@PAVcMessageKey@@PAX@Z
template class cGlobalTable<cGlobalInt>;
