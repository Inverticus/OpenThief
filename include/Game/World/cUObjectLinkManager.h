#ifndef GAME_WORLD_CUOBJECTLINKMANAGER_H
#define GAME_WORLD_CUOBJECTLINKMANAGER_H

#include "Core/VTable.h"
#include "Game/Core/cIntArray.h"
#include "Game/World/cLink.h"

// Every link between the game's objects.
class cUObjectLinkManager
{
public:
    // Flags for FindLinks. With FIND_ToClass or FIND_FromClass, that end of the link must be a class.
    enum { FIND_All = 3, FIND_Inherited = 0x10, FIND_ToClass = 0x100, FIND_FromClass = 0x200 };

    // Flavor 0 is the one of the data. The other two create the data object.
    virtual cLink* AddLinkWithData(UObject* From, UObject* To, ULinkDataObject* Data, int Flavor);
    virtual cLink* AddLinkOfClass(UObject* From, UObject* To, UClass* DataClass, int Flavor);
    virtual cLink* AddLink(UObject* From, UObject* To, int Flavor);
    virtual cLink* CopyLink(UObject* From, UObject* To, cLink* Link);
    // Null objects and LINK_Any match every link.
    virtual void GetLinks(UObject* From, UObject* To, int Flavor, cPtrArray<cLink>* Found);
    virtual void FindLinks(UObject* From, UObject* To, int Flavor, cPtrArray<cLink>* Found, int Flags);
    virtual void RemoveLink(cLink* Link);
};

cUObjectLinkManager* GetUObjectLinkManager();

#endif // GAME_WORLD_CUOBJECTLINKMANAGER_H
