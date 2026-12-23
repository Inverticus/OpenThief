#include "Game/AI/cAudioHash.h"

// FUNCTION: 0x10C00A40
cAudioHash* GetAudioHash()
{
    return GAudioHash;
}

// FUNCTION: 0x10C01000 ?Find@?$cHashTable@HPAUcPlayTimes@@V?$cHashTraits@_J@@@@QAE_NABHPAPAUcPlayTimes@@@Z
template <> bool cHashTable<int, cPlayTimes*, cHashTraits<__int64> >::Find(const int& Key, cPlayTimes** Value)
{
    int Bucket = GetBucket(Key);
    if (!m_Buckets)
        return false;
    for (cNode* Node = m_Buckets[Bucket]; Node; Node = Node->m_Next)
    {
        if (m_Traits.Compare(Key, Node->m_Key) == 0)
        {
            *Value = Node->m_Value;
            return true;
        }
    }
    return false;
}

// FUNCTION: 0x10C01090
template <> int cHashTraits<__int64>::Compare(const __int64& A, const __int64& B)
{
    if (A == B)
        return 0;
    if (A > B)
        return 1;
    return -1;
}

// FUNCTION: 0x10C00B40 ?GetBucket@?$cHashTable@HPAUcPlayTimes@@V?$cHashTraits@_J@@@@AAEHABH@Z
// FUNCTION: 0x10C00F60 ?Insert@?$cHashTable@HPAUcPlayTimes@@V?$cHashTraits@_J@@@@QAEHABHABQAUcPlayTimes@@@Z
// FUNCTION: 0x10C01200 ?Rehash@?$cHashTable@HPAUcPlayTimes@@V?$cHashTraits@_J@@@@AAEXH@Z
// FUNCTION: 0x10C014C0 ?Remove@?$cHashTable@HPAUcPlayTimes@@V?$cHashTraits@_J@@@@QAE_NABH@Z
// FUNCTION: 0x10C01730 ?Clear@?$cHashTable@HPAUcPlayTimes@@V?$cHashTraits@_J@@@@QAEXH@Z
// FUNCTION: 0x10C01F50 ??1?$cHashTable@HPAUcPlayTimes@@V?$cHashTraits@_J@@@@QAE@XZ
template class cHashTable<int, cPlayTimes*, cHashTraits<__int64> >;

// FUNCTION: 0x10C01140 ?Insert@?$cHashTable@PAXPAU?$cListNode@PAUcPlayTimes@@@@V?$cHashTraits@PAX@@@@QAEHABQAXABQAU?$cListNode@PAUcPlayTimes@@@@@Z
// FUNCTION: 0x10C012D0 ?Rehash@?$cHashTable@PAXPAU?$cListNode@PAUcPlayTimes@@@@V?$cHashTraits@PAX@@@@AAEXH@Z
// FUNCTION: 0x10C015B0 ?Remove@?$cHashTable@PAXPAU?$cListNode@PAUcPlayTimes@@@@V?$cHashTraits@PAX@@@@QAE_NABQAX@Z
// FUNCTION: 0x10C016B0 ?Clear@?$cHashTable@PAXPAU?$cListNode@PAUcPlayTimes@@@@V?$cHashTraits@PAX@@@@QAEXH@Z
// FUNCTION: 0x10C01FC0 ??1?$cHashTable@PAXPAU?$cListNode@PAUcPlayTimes@@@@V?$cHashTraits@PAX@@@@QAE@XZ
template class cHashTable<void*, cListNode<cPlayTimes*>*>;

// FUNCTION: 0x10C01430 ?Append@?$cIndexedList@PAUcPlayTimes@@@@QAEXPAUcPlayTimes@@@Z
// FUNCTION: 0x10C01EC0 ?Remove@?$cIndexedList@PAUcPlayTimes@@@@QAEPAUcPlayTimes@@PAU2@@Z
// FUNCTION: 0x10C02460 ??1?$cIndexedList@PAUcPlayTimes@@@@QAE@XZ
template class cIndexedList<cPlayTimes*>;

// FUNCTION: 0x10C033B0
void FindRecentlyPlayed(cArray<float>* Times, std::vector<int>* Recent, bool* All, float MinDelay, float Now)
{
    for (int i = 0; i < Times->m_Count; i++)
    {
        if (Now - (*Times)[i] < MinDelay)
        {
            int Index = i;
            Recent->push_back(Index);
        }
    }
    *All = Recent->size() == Times->m_Count;
    if (Times->m_Count == 0)
        *All = false;
}
