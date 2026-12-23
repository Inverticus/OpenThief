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
    UNKNOWN_VIRTUALS(1, 3);
    // The child then follows that bone of the parent.
    virtual void Attach(AActor* Parent, AActor* Child, const FString& ParentBone, const FString& ChildBone,
                        const FString& Unknown, int Unknown1, int Unknown2);
    UNKNOWN_VIRTUALS(5, 1);
    virtual void Virtual6(AActor* Object);
    UNKNOWN_VIRTUALS(7, 1);
    // Adds the links from the object to what is attached to it. Classes are left out.
    virtual void GetAttachments(UObject* Object, cPtrArray<cLink>* Found);
    UNKNOWN_VIRTUALS(9, 9);
    virtual void Virtual18(AActor* Child, int Unknown); // after its link's data changed
    UNKNOWN_VIRTUALS(19, 7);
};

#endif // GAME_WORLD_CRIGIDATTACHMENTMANAGER_H
