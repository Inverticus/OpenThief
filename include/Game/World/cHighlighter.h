#ifndef GAME_WORLD_CHIGHLIGHTER_H
#define GAME_WORLD_CHIGHLIGHTER_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cObjectArray.h"

class AActor;
class cHighlightMgr;
class cMaterial;

// One actor that a highlighter highlights.
class cHighlightEntry
{
public:
    cHighlightEntry()
    {
        m_Actor = 0;
        m_IsActive = true;
        m_HadOverride = false;
        m_OldMaterial = 0;
        m_OldMode = 2;
    }

    AActor* m_Actor;                    // 0x00
    bool m_HadOverride;                 // 0x04, it already had a material override
    cMaterial* m_OldMaterial;           // 0x08
    int m_OldMode;                      // 0x0C
    bool m_IsActive;                    // 0x10
};

// One way of highlighting actors, with the actors that it highlights.
class cHighlighter
{
public:
    virtual void Update(cHighlightMgr* Manager, float DeltaTime) = 0;
    virtual void FindMaterials() = 0;
    virtual void Add(AActor* Actor, cHighlightEntry* Previous);
    virtual void Remove(AActor* Actor);
    virtual int FindIndex(AActor* Actor);
    virtual bool Apply(AActor* Actor);
    virtual cHighlightEntry* FindEntry(AActor* Actor);
    virtual ~cHighlighter();

    void ApplyEntry(cHighlightEntry* Entry);

    int m_Frame;                        // 0x04, of the material
    cPtrArray<cMaterial> m_Materials;   // 0x08
    cObjectArray<cHighlightEntry> m_Entries; // 0x14
};

#endif // GAME_WORLD_CHIGHLIGHTER_H
