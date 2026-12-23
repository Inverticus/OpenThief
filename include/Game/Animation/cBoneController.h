#ifndef GAME_ANIMATION_CBONECONTROLLER_H
#define GAME_ANIMATION_CBONECONTROLLER_H

#include "Core/Core.h"
#include "Game/Animation/cBoneRequest.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cString.h"

class cMotionController;
class PawnWrapper;
class USkeletalMeshInstance;

// Turns one bone of an AI's mesh to the angles its requests ask for.
class cBoneController
{
public:
    cBoneController(cMotionController* Motion, PawnWrapper* Pawn, const FName& Bone, const cString& Name,
        float LimitX, float LimitYZ);
    ~cBoneController();

    virtual void Clear();               // drops every request
    virtual bool IsFromBoneInfo();      // made for an entry of the pawn's BoneInfo property
    virtual void TurnTowards(float X, float Y, float Z, float DeltaTime);
    virtual void SyncRegistration();    // adds or removes the mesh's rotator as needed
    virtual void FUN_10c267c0(float DeltaTime); // follows the latest request
    virtual void ApplyRotation();
    virtual void AddBoneBlend();
    virtual void RemoveBoneBlend();
    virtual bool IsSuppressed();
    virtual FRotator MakeRotation(int X, int Y, int Z) = 0;
    virtual float GetTurnRate();
    virtual FVector GetPawnLocation();
    virtual FRotator GetPawnRotation();
    virtual float GetBlendWeight();
    virtual bool IsEnabled();

    USkeletalMeshInstance* GetMeshInstance(); // 0 unless the pawn has a skeletal one
    void Register();                    // gives the mesh a rotator for the bone
    void Unregister();
    bool HasRequests();
    void SetRequestAngles(float X, float Y, float Z);
    bool MergeRequest(cBoneRequest* Request, int Unknown); // into one of the same kind
    void Replace(cBoneRequest* Request, int Unknown);
    void TurnTo(float X, float Y, float Z);
    void RemoveFinishedRequests();
    void Update();

    cMotionController* m_Motion;        // 0x04
    PawnWrapper* m_Pawn;                // 0x08
    int m_Bone;                         // 0x0C, -1 if the mesh has none
    cString m_Name;                     // 0x10, of the mesh's rotator
    float m_LimitX;                     // 0x14, degrees
    float m_LimitYZ;                    // 0x18
    float Unknown1C;
    float Unknown20;
    float m_X;                          // 0x24, degrees
    float m_Y;                          // 0x28
    float m_Z;                          // 0x2C
    float m_LastTime;                   // 0x30, of the last update
    bool m_Registered;                  // 0x34, the mesh has the rotator
    bool m_Blended;                     // 0x35, the mesh has the blend
    cPtrArray<cBoneRequest> m_Requests; // 0x38
};

#endif // GAME_ANIMATION_CBONECONTROLLER_H
