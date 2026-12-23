#ifndef GAME_AI_CCITYPOPULATION_H
#define GAME_AI_CCITYPOPULATION_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cMessageRouter.h"

class AActor;
class ACitySectionPopulationInfo;
class FArchive;

// The groups of people who walk a city section.
enum ECityGroup
{
    CITYGROUP_Victims = 0,
    CITYGROUP_Guards = 1,
    CITYGROUP_Hammers = 2,
    CITYGROUP_Pagans = 3,
    CITYGROUP_Extras = 4,
    CITYGROUP_Count = 5
};

// The same in a CityPopPoint's property CityGroups, which says who may spawn there.
enum ECityGroupBit
{
    CITYGROUPBIT_Victims = 0x1,
    CITYGROUPBIT_Guards = 0x2,
    CITYGROUPBIT_Hammers = 0x4,
    CITYGROUPBIT_Pagans = 0x8,
    CITYGROUPBIT_Extras = 0x10
};

// How many of each group a city section asks for.
struct cCityGroupNumbers
{
    int m_Numbers[CITYGROUP_Count];
};

extern bool DAT_10ffc854;               // no population is set up while this is set

// Keeps a city section peopled: counts who is up, sends bodies off and spawns replacements.
class cCityPopulation : public cMessageListener
{
public:
    cCityPopulation();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual ~cCityPopulation();

    void Init(ACitySectionPopulationInfo* Info);
    void Serialize(FArchive& Ar);
    void Update();                      // does its work every 16th call

    void AddSpawnPoint(AActor* Point);
    void AddMember(AActor* Actor, int Group);
    bool FindMember(AActor* Actor, int* Group, int* Index);
    int CountBodies();                  // members that are not up

private:
    bool ReadTargets(AActor* Info);
    void ReadLinks(ACitySectionPopulationInfo* Info);
    bool RemoveBody();
    void SpawnMember(int Group);

    ACitySectionPopulationInfo* m_Info;             // 0x04
    cPtrArray<AActor> m_Members[CITYGROUP_Count];   // 0x08
    short m_ActiveCounts[CITYGROUP_Count];          // 0x44, members that are up
    cPtrArray<AActor> m_SpawnPoints;                // 0x50
    short m_Targets[CITYGROUP_Count];               // 0x5C, how many should be up
    cIntArray m_Templates[CITYGROUP_Count];         // 0x68
    unsigned int m_MaxBodies;                       // 0xA4
};

int CityGroupMask(int Group);           // its ECityGroupBit

// 1 unless the pawn is down.
int IsPawnUp(AActor* Pawn);

#endif // GAME_AI_CCITYPOPULATION_H
