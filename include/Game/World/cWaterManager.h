#ifndef GAME_WORLD_CWATERMANAGER_H
#define GAME_WORLD_CWATERMANAGER_H

#include "Core/Core.h"
#include "Game/Core/cActorManager.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cObjectArray.h"

class cNoteKey;

// The surface heights of the volumes that an actor is in.
class cFloatArray : public cIntArray
{
public:
    float& operator[](int Index) { return ((float*)m_Items)[Index]; }

    void Append(const float& Item)
    {
        int Index = m_Count;
        SetCount(Index + 1);
        ((float*)m_Items)[Index] = Item;
    }
};

// An actor that is in water.
class cWaterEntry
{
public:
    cWaterEntry()
    {
        m_Actor = 0;
        m_IsDeathWater = 0;
        m_HasWaterMaterial = 0;
        m_SurfaceHeight = 0.0f;
        m_OldMaterial = -1;
    }
    ~cWaterEntry();

    void Init(AActor* Actor, int IsDeathWater, float SurfaceHeight, AActor* Volume);
    void RemoveVolume(AActor* Volume);

    AActor* m_Actor;                    // 0x00
    int m_IsDeathWater;                 // 0x04
    int m_HasWaterMaterial;             // 0x08
    float m_SurfaceHeight;              // 0x0C, of the volume it entered last
    int m_OldMaterial;                  // 0x10
    int m_Ripples;                      // 0x14
    cPtrArray<AActor> m_Volumes;        // 0x18
    cFloatArray m_Heights;              // 0x24, of each volume
};

// Splashes and ripples of the actors in water, and their footsteps there.
class cWaterManager : public cActorManager
{
public:
    cWaterManager();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual int Tick(AActor* Actor, void* Data, float DeltaTime);

    void Init();
    int IsInDeathWater(AActor* Actor);
    int IsInWater(AActor* Actor);
    void SpawnSplash(AActor* Actor);
    void HandleNoteTrack(AActor* Actor, cNoteKey* Key, void* Data);
    void HandleFootstep(AActor* Actor, cNoteKey* Key, void* Data);

    int FindEntry(AActor* Actor)
    {
        for (int i = 0; i < m_Entries.m_Count; i++)
        {
            if (Actor == m_Entries[i].m_Actor)
                return i;
        }
        return -1;
    }

    cObjectArray<cWaterEntry> m_Entries;    // 0x04
    UClass* m_SplashClass;              // 0x10
    UClass* m_RippleClass;              // 0x14
    int m_LeftToeBone;                  // 0x18
    int m_RightToeBone;                 // 0x1C
    int m_ShallowWater;                 // 0x20, material category
    int m_DeathWater;                   // 0x24, material category
    int m_MapStarted;                   // 0x28
};

#endif // GAME_WORLD_CWATERMANAGER_H
