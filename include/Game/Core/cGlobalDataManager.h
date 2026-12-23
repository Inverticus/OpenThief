#ifndef GAME_CORE_CGLOBALDATAMANAGER_H
#define GAME_CORE_CGLOBALDATAMANAGER_H

#include "Core/Core.h"
#include "Game/Core/cHashTable.h"
#include "Game/Core/cMessageRouter.h"

// A whole number of the campaign, with the range it stays in.
struct cGlobalInt
{
    enum { INT_Unlimited = 1 };         // m_Flags: no range

    cGlobalInt() : m_Flags(0), Unknown02(-1), m_Minimum(0), m_Maximum(0), m_Value(0) {}

    short m_Flags;                      // 0x00
    short Unknown02;
    int m_Minimum;                      // 0x04
    int m_Maximum;                      // 0x08
    int m_Value;                        // 0x0C
};

// The values of one kind, by name.
template <class T> class cGlobalTable : public cMessageListener
{
public:
    struct cEntry
    {
        short m_Temporary;              // 0x00, above 0: RemoveTemporary drops it
        short Unknown02;
        T m_Value;                      // 0x04
    };
    typedef cHashTable<FName, cEntry> cTable;

    cGlobalTable()
    {
        m_Table.Clear(64);
        m_Iterator.Start(&m_Table);
        GMessageRouter->Register(this, MSG_MapStarted, ANY_SENDER, ANY_KEY);
    }
    ~cGlobalTable()
    {
        GMessageRouter->Unregister(this, MSG_MapStarted, ANY_SENDER, ANY_KEY);
    }

    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

    bool Contains(FName Name) { return m_Table.Contains(Name); }
    T Get(FName Name);
    int Set(FName Name, T Value, short Temporary, short B);
    void Remove(FName Name)
    {
        if (m_Table.Contains(Name))
            m_Table.Remove(Name);
    }
    void RemoveTemporary();

    cTable m_Table;                     // 0x04
    cHashIterator<cTable> m_Iterator;   // 0x20
};

// The numbers and flags that outlive a mission: statistics ("sta_lockspicked"), the difficulty
// ("dif_currdifficulty"), what the player has done. Numbers are declared in one text file and flags in
// another, both named in the [Global Variables] section of the configuration.
class cGlobalDataManager
{
public:
    cGlobalDataManager() : m_Quiet(false)
    {
        m_Flags.m_Table.Clear(64);
        m_Ints.m_Table.Clear(64);
    }

    virtual int GetInt(FName Name);                 // 0 when there is none
    virtual int SetInt(FName Name, int Value);      // clamps it; -1 when there is none
    virtual bool HasInt(FName Name);
    virtual int GetFlag(FName Name);
    virtual int SetFlag(FName Name, int Value, short Temporary, short B);
    virtual bool HasFlag(FName Name);
    virtual void LoadFlags();
    virtual void SaveFlags();
    virtual void LoadInts();
    virtual void SaveInts();
    virtual void Clear();
    virtual void AddInt(FName Name, int Minimum, int Maximum, int Flags, short B);
    virtual void RemoveInt(FName Name);
    virtual int IsInt(FName Name);
    virtual void AddFlag(FName Name);
    virtual void RemoveFlag(FName Name);
    virtual int IsFlag(FName Name);

    // A file of the current game takes both over a change of level.
    bool SaveTravelFlags(const cString& File);
    bool LoadTravelFlags(const cString& File, bool SendMessages);

    cGlobalTable<int> m_Flags;          // 0x04
    cGlobalTable<cGlobalInt> m_Ints;    // 0x30
    bool m_Quiet;                       // 0x5C, changes send no message
};

cGlobalDataManager* GetStats();
void DeleteStats();                     // the next GetStats() makes a new one

#endif // GAME_CORE_CGLOBALDATAMANAGER_H
