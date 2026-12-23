#ifndef GAME_WORLD_CRIGIDATTACHMENTMANAGER_H
#define GAME_WORLD_CRIGIDATTACHMENTMANAGER_H

#include "Core/VTable.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cMessageRouter.h"
#include "Game/World/cLink.h"

class AActor;

// Moves objects along with the one they are attached to.
class cRigidAttachmentManager : public cMessageListener
{
public:
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    UNKNOWN_VIRTUALS(1, 5);
    virtual void Virtual6(AActor* Object);
    UNKNOWN_VIRTUALS(7, 1);
    // Adds the links from the object to what is attached to it. Classes are left out.
    virtual void GetAttachments(UObject* Object, cPtrArray<cLink>* Found);
    UNKNOWN_VIRTUALS(9, 17);
};

#endif // GAME_WORLD_CRIGIDATTACHMENTMANAGER_H
