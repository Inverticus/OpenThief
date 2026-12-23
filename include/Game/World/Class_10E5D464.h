#ifndef GAME_WORLD_CLASS_10E5D464_H
#define GAME_WORLD_CLASS_10E5D464_H

#include "Game/Core/cIntArray.h"
#include "Game/Core/cMessageRouter.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/FRenderObjectMeshStruct.h"

// Keeps what an actor draws in step with its mesh properties. Actors that are not ready for it yet wait
// in one of the three lists.
class Class_10E5D464 : public cMessageListener
{
public:
    Class_10E5D464(int Param);
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void FUN_10a12b10(UObject* Sender, cMessageKey* Key, void* Data); // a property changed
    virtual ~Class_10E5D464();

    // Each of these applies one change of an actor's mesh properties.
    void FUN_10a11ef0(AActor* Actor);                       // ObjectMesh went
    void FUN_10a11f10(AActor* Actor);                       // SkeletalTag went
    void FUN_10a12140(AActor* Actor, const FString& Skin);  // MaterialSkin
    void FUN_10a12250(AActor* Actor);                       // StaticMesh, without an ObjectMesh
    void FUN_10a12370(AActor* Actor, FName* Tag);           // SkeletalTag
    void FUN_10a12770(AActor* Actor);
    void FUN_10a12aa0(AActor* Actor, FRenderObjectMeshStruct* ObjectMesh);
    void FUN_10a12ae0(AActor* Actor, FRenderObjectMeshStruct* ObjectMesh);
    void FUN_10a12af0(AActor* Actor);
    void FUN_10a123c0(AActor* Actor, FRenderObjectMeshStruct* ObjectMesh);

    int Unknown04;                      // 0x04
    cIntArray Unknown08;                // 0x08
    cIntArray Unknown14;                // 0x14: actors waiting for their SkeletalTag
    cIntArray Unknown20;                // 0x20: and for their StaticMesh
};

extern Class_10E5D464* DAT_10f39874;    // the only one

void FUN_10a11e90();                    // deletes it
Class_10E5D464* FUN_10a11eb0();

#endif // GAME_WORLD_CLASS_10E5D464_H
