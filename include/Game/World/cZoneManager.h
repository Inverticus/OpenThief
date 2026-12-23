#ifndef GAME_WORLD_CZONEMANAGER_H
#define GAME_WORLD_CZONEMANAGER_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cLinkedList.h"
#include "Game/Core/cMessageRouter.h"

class AZoneProperties;

// What comes with MSG_ZoneChanged.
struct cZoneChange
{
    int OldZone;                        // 0x00
    int NewZone;                        // 0x04
};

typedef cLinkedList<AZoneProperties*> cZonePropertiesList;

// Knows which AZoneProperties are in each zone of the level (the closed spaces between its portals).
// They hold what is special about the zone: its sounds, its reverb, its name on the map.
class cZoneManager : public cMessageListener
{
public:
    cZoneManager() : Unknown10(0) {}

    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

    // Add the AZoneProperties of a zone to Found, with All also those whose bIsActive is off. False if
    // the zone has none.
    bool GetZoneProperties(int Zone, cPtrArray<AZoneProperties>* Found, bool All);
    bool GetZonePropertiesWith(int Zone, int Property, cPtrArray<AZoneProperties>* Found, bool All);

    void RegisterMessages();
    void Clear();
    void AddToZone(int Zone, AZoneProperties* Properties);
    void RemoveFromZone(int Zone, AZoneProperties* Properties);
    void RemoveFromAnyZone(AZoneProperties* Properties);
    int FindZoneOf(AZoneProperties* Properties); // or -1

    void OnActorSpawned(UObject* Sender, cMessageKey* Key, void* Data);
    void OnActorDeleted(UObject* Sender, cMessageKey* Key, void* Data);
    void OnZoneChanged(UObject* Sender, cMessageKey* Key, void* Data);

    cPtrArray<cZonePropertiesList> m_Zones; // 0x04, by zone; 0 for one without
    int Unknown10;                      // 0x10
};

cZoneManager* GetZoneManager();         // makes it the first time

#endif // GAME_WORLD_CZONEMANAGER_H
