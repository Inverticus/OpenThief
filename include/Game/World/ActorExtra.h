#ifndef GAME_WORLD_ACTOREXTRA_H
#define GAME_WORLD_ACTOREXTRA_H

#include "Core/VTable.h"
#include "Engine/EngineClasses.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/cPropertyTable.h"
#include <new>

class cAnimListener;
class USkeletalMeshInstance;
class FCoords;
class Class_10970890;
struct FRenderObjectMeshStruct;

// Properties the code reads and writes by number.
enum EActorProperty
{
    PROP_CollisionRadius = 0x100042,
    PROP_CollisionHeight = 0x100043,
    PROP_CollisionFilterFlags = 0x800051F, // eCollisionFilterFlags
    PROP_MaxInventoryStack = 0x200062,  // how many of it the player can carry
    PROP_InvType = 0x20000B5,           // an eInvType, one byte
    PROP_Physics = 0x2000533,           // an EPhysics, one byte
    PROP_IsWeapon = 0x8001F2,
    PROP_BookFileName = 0x401C7,        // the text of a book or a plaque, a string
    PROP_FlattenedOnWall = 0x800847,    // Garrett's
    PROP_BaseFOV = 0x100534,
    PROP_MechEyeMaxZoomFOV = 0x100775,
    PROP_MechEyeZoomRate = 0x100776,
    PROP_MechExeQuickExitZoomRate = 0x100777, // the game's own spelling
    PROP_IsLadder = 0x8000CA,
    PROP_IsRope = 0x8000CB,
    PROP_IsRailing = 0x80048B,
    PROP_IsLocked = 0x800182,
    PROP_LockGroup = 0x40183,
    PROP_KeyOpenStr = 0x40184,          // which locks a key opens
    PROP_IsMasterKey = 0x800186,
    PROP_MasterLockGroup = 0x40337,
    PROP_LockOpenStr = 0x40003CA,       // an array of KeyOpenStr
    PROP_IsLockPlate = 0x80056A,
    PROP_DoorController = 0x803B9,      // only doors have one
    PROP_DoorSaveData = 0x806EB,        // a cDoorSaveData
    PROP_CityGroup = 0x200084B,         // an ECityGroup, one byte
    PROP_DynamicPawnLimits = 0x80848,   // ACitySectionPopulationInfo's, a cCityGroupNumbers
    PROP_MaxAllowedCorpses = 0x200849,  // its corpses in the map before one is recycled
    PROP_LockPickInfo = 0x8056B,        // FLPInfo
    PROP_ArrowRefireRate = 0x100588,
    PROP_AddlMeleeAttackRange = 0x100589,
    PROP_WeaponVelocity = 0x10058A,
    PROP_MeleeWeaponRange = 0x10058B,
    PROP_DontRespawnOnMapLoad = 0x80082E,

    // AEnterMissionInfo's
    PROP_BriefingFileName = 0x40812,
    PROP_BriefingVoiceOverSchemaName = 0x40813,
    PROP_AbortFlag = 0x800814,
    PROP_HandDrawnMap0 = 0x200815,
    PROP_HandDrawnMap1 = 0x200816,
    PROP_HandDrawnMap2 = 0x200817,
    PROP_HandDrawnMap3 = 0x200818,
    PROP_HandDrawnMap4 = 0x200819,
    PROP_PostStartMissionBinkFileName = 0x4081A,
    PROP_HDMapAdded = 0x200826,
    PROP_InventoryReplaces = 0x800863,
    PROP_DisableDifficultySelect = 0x800864,

    PROP_ZoneIsActive = 0x8004EF,       // AZoneProperties' bIsActive

    PROP_Culprit = 0x2047B,             // who caused the actor to be there
    PROP_IsJunk = 0x8001FA,             // Garrett carries it in his hands when he frobs it
    PROP_Leaving = 0x40800648,          // a pawn's bLeaving
    PROP_Dormant = 0x40800649,          // a pawn's bDormant
    PROP_IsOnFire = 0x80028B,
    PROP_IsBeingPicked = 0x8007CC,      // a lock's bIsBeingPicked
    PROP_IsFleePointTaken = 0x800709,   // an AAIPathPoint's: an AI is on its way there
    PROP_FocusAllowedBehaviors = 0x48000782, // EFocusAllowedBehaviors: when AIs may look at the actor
    PROP_PlayingPossumInertSeconds = 0x1007B8, // a pawn's
    PROP_FenceDontBuyTypes = 0x8000862, // an AAIPawn's
    PROP_VolumeEnabled = 0x800465,      // an AVolume's Enabled
    PROP_MinAILODLevel = 0x42000543,    // a pawn's: an eAILODLevel, the least its AI may run at
    PROP_UseTensePatrol = 0x40800708,   // an AAIPawn's bUseTensePatrol
    PROP_WeaponAlwaysSelected = 0x4080069F, // an AAIPawn's bWeaponAlwaysSelected
    PROP_IsTelepathic = 0x800846,       // a pawn's bIsTelepathic: how its voice sounds
    // AAIPawn's, for cAIBrain::PlayFacialExpression
    PROP_Face_EnragedExpressions = 0x807F7,
    PROP_Face_CombatExpressions = 0x807F9,
    PROP_Face_YellowSearchExpressions = 0x807FA,
    PROP_Face_RedSearchExpressions = 0x807FB,
    PROP_Face_SlippingExpressions = 0x807FF,
    PROP_Face_FatiguedExpressions = 0x80801,

    PROP_LeavingDistance = 0x10064C,    // ALevelInfo's

    PROP_RotationRate = 0x80017,        // an FRotator

    PROP_MeshInstance = 0x40020034,
    PROP_Hidden = 0x40800056,
    PROP_OutOfWorld = 0x80064B,         // bOutOfWorld
    PROP_CurrentItemIndex = 0x402001A4, // Inventory_CurrentItemIndex

    PROP_WeaponStance = 0x20000BD,  // a weapon's eWeaponStance, a byte

    PROP_IsBomb = 0x8001F3,
    PROP_BombMode = 0x20001FD,          // an eBombMode, a byte
    PROP_BombDefaultMode = 0x2000273,   // the mode it takes when it is thrown
    PROP_BombTimerTime = 0x100201,
    PROP_BombProxTime = 0x1000C5,       // seconds until its proximity fuse is live
    PROP_BombProxDist = 0x1000C4,
    PROP_HasLifetime = 0x800271,
    PROP_Lifetime = 0x100272,
    PROP_CanThrow = 0x80026E,
    PROP_HighlightDist = 0x2000BA,
    PROP_IsBook = 0x8001FE,
    PROP_StoreWindowNumber = 0x20076F,
    PROP_SoundVolumeType = 0x20003C2,
    PROP_DontDropOnDeath = 0x8001F0,

    // AExitMissionInfo's
    PROP_EntryMapObjectFlag = 0x80081B,
    PROP_ExitDestMapName = 0x4081C,
    PROP_ExitDestTeleportName = 0x4081D,
    PROP_FirstVisitGlobalVar = 0x4081E,

    PROP_ObjectMesh = 0x80038,          // an FRenderObjectMeshStruct
    PROP_ObjectMeshArray = 0x4000687,
    PROP_SkeletalTag = 0x1000029,       // a name
    PROP_MaterialSkin = 0x4067B,        // a string
    PROP_IsClimbable = 0x80062B,        // a material's
    PROP_StaticMesh = 0x4002002B,

    PROP_ContactXfrInfo = 0x80375,      // an FContactTransfer
    PROP_MinThrowRotation = 0x80842,    // vectors, in degrees: how fast a thrown object turns
    PROP_MaxThrowRotation = 0x80843,
    PROP_NewGameOptions = 0x8080E,      // Garrett's, an FNewGameOptionsRecord

    // ADifficultyInfo's, an FDifficultyLevel each
    PROP_EasyDiffSettings = 0x80822,
    PROP_NormalDiffSettings = 0x80823,
    PROP_HardDiffSettings = 0x80824,
    PROP_ExpertDiffSettings = 0x80825
};

// Engine.Actor: what moves the actor.
enum EPhysics
{
    PHYS_None = 0,
    PHYS_Havok = 14,
    PHYS_Point = 22
};

// PROP_FocusAllowedBehaviors, one bit for each behavior.
enum EFocusAllowedBehaviors
{
    FOCUSBEHAVIOR_Patrol = 1,
    FOCUSBEHAVIOR_Search = 2
};

// AActor's members that the script class does not declare: Extra(Actor)->GetMeshInstance().
class AActorExtra : public AActor
{
public:
    USkeletalMeshInstance* GetMeshInstance(); // 0 until the mesh is loaded
    bool FUN_10990e20();                // of a skeletal mesh
    void UpdateMeshPose(float DeltaTime); // advances the mesh's animations and places its bones
    ULevel* GetLevel();
    UMesh* GetMesh();
    float GetCollisionRadius();
    float GetCollisionHeight();
    void CopyRotation(FRotator* Value) { *Value = Rotation; }
    int SetPropertyValue(int Id, int* Value);
    void SetIntProperty(int Id, int Value); // converts to the property's type, as does SetByteProperty
    int HasProperty(int Id, int A);
    int GetByteProperty(int Id, unsigned char* Value); // for a property of one byte
    void SetByteProperty(int Id, unsigned char Value); // converts to the property's type
    // Only for an APawn.
    void AddAnimListener(cAnimListener* Listener);
    void RemoveAnimListener(cAnimListener* Listener);
    bool IsInvisible();                 // InvisibilityEndTime is still to come
    // Like GetPropertyValue, for a string or an array, and for a structure of 16 bytes.
    int GetArrayProperty(int Id, FArray* Value);
    int GetStructProperty(int Id, void* Value);
    int GetCityGroupNumbers(int Id, struct cCityGroupNumbers* Value); // one int per city group
    int GetDifficultyLevel(int Id, struct FDifficultyLevel* Value);
    template <class T> void SetStructProperty(int Id, const T* Value)
    {
        T* Copy = 0;
        cPropertyType* Type = GPropertyTable->m_Types[Id & 0xFFFF];
        Copy = (T*)Type->AllocateValue();
        new (Copy) T;
        Type->CopyValue(Copy, Value, 0);
        HasFlag800();
        SetPropertyPointer(Id, (void**)&Copy);
    }
    int HasFlag800();
    void SetPropertyPointer(int Id, void** Value);
    // Points Value at the object's value of the property, or at its class's; Owner gets the object that holds it.
    int GetPropertyPointer(int Id, void** Value, UObject** Owner, int Unknown);

    void RemoveProperty(int Id);        // its own value, and tells the game
    void SetMesh(UMesh* NewMesh);
    int HasOwnProperty(int Id);         // it has a value of its own, not only its class
    int IsInstance();                   // neither a class nor the default object of one
    int IsDefaultObject();              // of its class
    Class_10970890* GetStaticMesh();    // the property StaticMesh
    void SetHighlighted(int Value);       // also on what the scene draws for it
    void SetVisible(bool Visible);      // by bHidden
};

inline AActorExtra* Extra(AActor* Actor)
{
    return (AActorExtra*)Actor;
}

// AActor's virtual functions whose signature the script class does not know.
class cActorVirtuals
{
public:
    UNKNOWN_VIRTUALS(0, 34);
    virtual int IsPlayer();             // the pawn is the player's
    virtual int Virtual35();
    UNKNOWN_VIRTUALS(36, 8);
    virtual FCoords GetCoords();        // where it is and which way it faces
    UNKNOWN_VIRTUALS(45, 10);
    virtual void Virtual55(float DeltaTime); // AActor's advances its mesh's animation
    UNKNOWN_VIRTUALS(56, 13);
    virtual float GetLightLevel();
    UNKNOWN_VIRTUALS(70, 7);
    virtual void PlayAnim(int Channel, FName Name, float Rate, int, int, int, float); // on the actor's mesh
    UNKNOWN_VIRTUALS(78, 7);
    virtual int GetHealthState();       // 1 or 2 when the pawn is down
    virtual FVector Virtual86();
    UNKNOWN_VIRTUALS(87, 1);
    virtual FVector Virtual88();        // AActor's returns its Location
    virtual FRotator GetViewRotation();
};

inline cActorVirtuals* Virtuals(AActor* Actor)
{
    return (cActorVirtuals*)Actor;
}

// The things a pawn carries.
class cPawnItems
{
public:
    UNKNOWN_VIRTUALS(0, 14);
    virtual int GetCount();
    UNKNOWN_VIRTUALS(15, 1);
    virtual AActor* GetItem(int Index);
};

// APawn's.
class cPawnVirtuals : public cActorVirtuals
{
public:
    UNKNOWN_VIRTUALS(90, 3);
    virtual cPawnItems* GetItems();
    UNKNOWN_VIRTUALS(94, 2);
    virtual void SetHeldItem(AActor* Item, int Unknown); // 0 to empty its hand
    UNKNOWN_VIRTUALS(97, 1);
    virtual AActor* GetHeldItem();      // the one in its hand, or 0
    UNKNOWN_VIRTUALS(99, 8);
    virtual void BecomeInvisible(float Seconds); // sets InvisibilityEndTime
};

inline cPawnVirtuals* Virtuals(APawn* Pawn)
{
    return (cPawnVirtuals*)Pawn;
}

// AEmitter's.
class cEmitterVirtuals : public cActorVirtuals
{
public:
    UNKNOWN_VIRTUALS(90, 3);
    virtual void Reset();               // starts over, as its AutoReset does
};

inline cEmitterVirtuals* Virtuals(AEmitter* Emitter)
{
    return (cEmitterVirtuals*)Emitter;
}

AActor* CastToActor(UObject* Object);   // 0 if the object is not an actor
APlayerPawn* CastToPlayerPawn(UObject* Object);  // likewise for the player's pawn
void GetBoneLocationAndRotation(AActor* Actor, int Bone, FVector* Location, FRotator* Rotation);

#endif // GAME_WORLD_ACTOREXTRA_H
