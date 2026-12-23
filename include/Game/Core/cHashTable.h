#ifndef GAME_CORE_CHASHTABLE_H
#define GAME_CORE_CHASHTABLE_H

#include "Game/Core/Memory.h"

unsigned int HashBytes(const void* Data, int Length);

// How a table hashes and compares its keys.
template <class KEY> class cHashTraits
{
public:
    virtual void GetBytes(const KEY& Key, const void** Data, int* Length)
    {
        *Data = &Key;
        *Length = sizeof(KEY);
    }
    virtual int Compare(const KEY& A, const KEY& B); // 0 when equal
};

// Text is hashed and compared by its characters.
template <> class cHashTraits<cString>
{
public:
    virtual void GetBytes(const cString& Key, const void** Data, int* Length);
    virtual int Compare(const cString& A, const cString& B);
};

// As strcmp, or stricmp when upper and lower case are the same.
int CompareText(const cString& A, const cString& B, bool CaseSensitive);

// Buckets of linked nodes. The bucket count is a power of two: it doubles when a fifth of the buckets
// have collisions and halves when the table is almost empty.
template <class KEY, class VALUE, class TRAITS = cHashTraits<KEY> > class cHashTable
{
public:
    typedef VALUE cValue;

    struct cNode
    {
        KEY m_Key;
        VALUE m_Value;
        cNode* m_Next;
    };

    cHashTable() : m_Collisions(0), m_Count(0), m_BucketCount(0), m_FixedSize(false), m_Buckets(0)
    {
        Rehash(64);
    }
    ~cHashTable()
    {
        Clear(64);
        delete m_Buckets;
        m_Count = 0;
        m_BucketCount = 0;
        m_Buckets = 0;
        m_Collisions = 0;
    }

    bool Contains(const KEY& Key);
    bool Find(const KEY& Key, VALUE* Value);
    int Set(const KEY& Key, const VALUE& Value);    // returns the bucket, or -1
    int Insert(const KEY& Key, const VALUE& Value); // the key must be new
    bool Remove(const KEY& Key);
    void Clear(int BucketCount);

    int m_Collisions;                   // 0x00
    int m_Count;                        // 0x04
    int m_BucketBits;                   // 0x08
    int m_BucketCount;                  // 0x0C
    bool m_FixedSize;                   // 0x10
    cNode** m_Buckets;                  // 0x14
    TRAITS m_Traits;                    // 0x18

private:
    void Rehash(int BucketCount);

    int GetBucket(const KEY& Key)
    {
        const void* Data;
        int Length;
        m_Traits.GetBytes(Key, &Data, &Length);
        return HashBytes(Data, Length) & ((1 << m_BucketBits) - 1);
    }
};

// Walks the nodes of a table, bucket by bucket.
template <class TABLE> class cHashIterator
{
public:
    void Start(TABLE* Table)
    {
        m_Table = Table;
        First();
    }
    void First();
    void Next();
    typename TABLE::cValue GetValue() { return m_Node->m_Value; }

    typename TABLE::cNode* m_Node;      // 0x00, null at the end
    TABLE* m_Table;                     // 0x04
    int m_Bucket;                       // 0x08
};

template <class KEY, class VALUE, class TRAITS>
bool cHashTable<KEY, VALUE, TRAITS>::Contains(const KEY& Key)
{
    const void* Data;
    int Length;
    m_Traits.GetBytes(Key, &Data, &Length);
    cNode** Buckets = m_Buckets;
    if (!Buckets)
        return false;
    int Bucket = HashBytes(Data, Length) & ((1 << m_BucketBits) - 1);
    for (cNode* Node = Buckets[Bucket]; Node; Node = Node->m_Next)
    {
        if (m_Traits.Compare(Key, Node->m_Key) == 0)
            return true;
    }
    return false;
}

template <class KEY, class VALUE, class TRAITS>
bool cHashTable<KEY, VALUE, TRAITS>::Find(const KEY& Key, VALUE* Value)
{
    const void* Data;
    int Length;
    m_Traits.GetBytes(Key, &Data, &Length);
    cNode** Buckets = m_Buckets;
    if (!Buckets)
        return false;
    int Bucket = HashBytes(Data, Length) & ((1 << m_BucketBits) - 1);
    for (cNode* Node = Buckets[Bucket]; Node; Node = Node->m_Next)
    {
        if (m_Traits.Compare(Key, Node->m_Key) == 0)
        {
            *Value = Node->m_Value;
            return true;
        }
    }
    return false;
}

template <class KEY, class VALUE, class TRAITS>
int cHashTable<KEY, VALUE, TRAITS>::Set(const KEY& Key, const VALUE& Value)
{
    int Bucket = GetBucket(Key);
    if (!m_Buckets)
        return -1;
    for (cNode* Node = m_Buckets[Bucket]; Node; Node = Node->m_Next)
    {
        if (m_Traits.Compare(Key, Node->m_Key) == 0)
        {
            Node->m_Value = Value;
            return Bucket;
        }
    }
    return Insert(Key, Value);
}

template <class KEY, class VALUE, class TRAITS>
int cHashTable<KEY, VALUE, TRAITS>::Insert(const KEY& Key, const VALUE& Value)
{
    if (!m_FixedSize && m_Collisions > m_BucketCount * 0.2)
        Rehash(m_BucketCount * 2);
    cNode* Node = GAME_NEW cNode;
    Node->m_Key = Key;
    Node->m_Value = Value;
    int Bucket = GetBucket(Key);
    if (m_Buckets[Bucket])
        m_Collisions++;
    Node->m_Next = m_Buckets[Bucket];
    m_Buckets[Bucket] = Node;
    m_Count++;
    return Bucket;
}

template <class KEY, class VALUE, class TRAITS>
bool cHashTable<KEY, VALUE, TRAITS>::Remove(const KEY& Key)
{
    if (!m_FixedSize && m_Count < m_BucketCount * 0.05 && m_BucketCount > 64)
        Rehash(m_BucketCount / 2);
    int Bucket = GetBucket(Key);
    for (cNode* Node = m_Buckets[Bucket], *Previous = 0; Node; Previous = Node, Node = Node->m_Next)
    {
        if (m_Traits.Compare(Key, Node->m_Key) == 0)
        {
            if (Previous || Node->m_Next)
                m_Collisions--;
            if (!Previous)
                m_Buckets[Bucket] = Node->m_Next;
            else
                Previous->m_Next = Node->m_Next;
            m_Count--;
            delete Node;
            return true;
        }
    }
    return false;
}

template <class KEY, class VALUE, class TRAITS>
void cHashTable<KEY, VALUE, TRAITS>::Clear(int BucketCount)
{
    for (int i = 0; i < m_BucketCount; i++)
    {
        cNode* Node = m_Buckets[i];
        while (Node)
        {
            cNode* Next = Node->m_Next;
            delete Node;
            Node = Next;
        }
    }
    m_Count = 0;
    m_BucketCount = 0;
    m_Collisions = 0;
    delete m_Buckets;
    m_Buckets = 0;
    if (!m_FixedSize)
        Rehash(BucketCount);
}

template <class KEY, class VALUE, class TRAITS>
void cHashTable<KEY, VALUE, TRAITS>::Rehash(int BucketCount)
{
    int OldCount = m_BucketCount;
    cNode** OldBuckets = m_Buckets;
    cNode** Buckets = GAME_NEW cNode*[BucketCount];
    m_BucketCount = BucketCount;
    m_Buckets = Buckets;
    m_BucketBits = 0;
    while (BucketCount >>= 1)
        m_BucketBits++;
    m_Count = 0;
    m_Collisions = 0;
    for (int i = 0; i < m_BucketCount; i++)
        m_Buckets[i] = 0;
    for (int j = 0; j < OldCount; j++)
    {
        cNode* Node = OldBuckets[j];
        while (Node)
        {
            Insert(Node->m_Key, Node->m_Value);
            cNode* Next = Node->m_Next;
            delete Node;
            Node = Next;
        }
    }
    delete OldBuckets;
}

template <class TABLE> void cHashIterator<TABLE>::Next()
{
    if (m_Node)
    {
        m_Node = m_Node->m_Next;
        if (m_Node)
            return;
    }
    do
    {
        if (++m_Bucket >= m_Table->m_BucketCount)
        {
            m_Bucket = -1;
            return;
        }
        m_Node = m_Table->m_Buckets[m_Bucket];
    } while (!m_Node);
}

template <class TABLE> void cHashIterator<TABLE>::First()
{
    m_Bucket = -1;
    m_Node = 0;
    do
    {
        if (++m_Bucket >= m_Table->m_BucketCount)
        {
            m_Bucket = -1;
            return;
        }
        m_Node = m_Table->m_Buckets[m_Bucket];
    } while (!m_Node);
}

#endif // GAME_CORE_CHASHTABLE_H
