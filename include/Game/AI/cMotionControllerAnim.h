#ifndef GAME_AI_CMOTIONCONTROLLERANIM_H
#define GAME_AI_CMOTIONCONTROLLERANIM_H

#include "Core/Core.h"
#include "Engine/EngineClasses.h"
#include "Game/AI/cMotionController.h"
#include "Game/AI/cOverlayMotion.h"
#include "Game/Animation/cAnimListener.h"
#include "Game/Core/cIndexedList.h"
#include "Game/Core/cIntArray.h"

class cAnimPlayback;
class cMotionCallback;
class USkeletalMesh;

// Moves an AI's pawn by playing animations: it queues walks, turns and other motions, blends each
// into the next and tells the callbacks how far they got.
class cMotionControllerAnim : public cMotionController, public cAnimListener
{
public:
    // The channels of the mesh that play on top of the motions.
    enum
    {
        MESHCHANNEL_Overlay = 4,
        MESHCHANNEL_Look = 5,
        MESHCHANNEL_Aim = 6,
        MESHCHANNEL_BowReload = 7
    };

    virtual ~cMotionControllerAnim();

    // cMotionController
    virtual void Update(float DeltaTime);
    virtual void TurnToRotation(const FRotator& Rotation, float Tolerance, float BlendTime);
    virtual cTurnToAnimCommand* TurnTo(const FVector& Direction);
    virtual bool LocomotionCommandQueue(cLocomotionCommand* Command);
    virtual bool StartCommand(cLocomotionCommand* Command);
    virtual bool IsOverlayAnimDone();
    virtual void StopOverlayAnim();
    virtual FVector GetAnimMovement(int Anim);
    virtual void AddMotionCallback(cMotionCallback* Callback);
    virtual void RemoveMotionCallback(cMotionCallback* Callback);
    virtual int IsPointOutsideFacingCone(const FVector& Point, float Tolerance);
    virtual bool IsAnimationPaused();
    virtual void PauseAnimation();
    virtual void ResumeAnimation();     // unless the pawn is frozen
    virtual void SetRootBoneOnly(unsigned char Enabled);
    virtual bool IsRootBoneOnly();
    virtual void SetMoveVelocity(const FVector& Velocity);
    virtual void ClearMoveVelocity();
    virtual bool GetMoveVelocity(FVector* Velocity);
    virtual PawnWrapper* GetPawnWrapper();
    virtual void GetDebugText(char* Buffer); // the current motion's name and flags
    virtual float FUN_10c35650();
    virtual int GetCurrentMotion();
    virtual cLocomotionCommand* GetCurrentCommand();
    virtual void GetAnimTimes(float* Time, float* EndTime);
    virtual void SetRotation(const FRotator& Rotation);
    virtual bool IsMovingOrTurning();
    virtual bool IsMoving();
    virtual int GetStance();
    virtual void SetStance(int Stance);
    virtual FRotator GetFacingRotation();
    virtual void SetKeyValue(int Key, int Value);
    virtual bool FindValue(int Key, int* Value);
    virtual void ClearKeyValue();
    virtual void TurnFast();
    virtual void ClearLookTarget();
    virtual void SetLookLocation(const FVector& Location, float Duration, float Rate);
    virtual void SetLookTarget(AActor* Target, float Duration, float Rate);
    virtual bool IsLookTurning();
    virtual void FadeOutOverlayMotion();
    virtual void SetAimTarget(AActor* Target);
    virtual bool IsAimReached();
    virtual void StartBowReload();
    virtual bool IsBowReloadDone();
    virtual void ClearReferencesTo(AActor* Actor);
    virtual void FaceLocation(const FVector& Location, float Tolerance);

    // cAnimListener
    virtual void OnAnimEnd(int Channel);

    void ResetMove();
    void AddMove(const FVector* Move);
    void SetTargetRate(float Rate);
    float GetTurnSpeedMultiplier();
    cAnimPlayback* GetPlayback(cLocomotionCommand* Command); // the animation half of it
    void Freeze();                      // stops the animation and the body
    void Unfreeze();
    USkeletalMesh* GetSkeletalMesh();
    int AngleDifference(FRotator A, FRotator B); // of the yaws, the short way round
    void ClearRootMotion();             // but not its height
    void NotifyMoveToReached();
    void NotifyTurnToReached(const FVector& Target, float Tolerance);
    void NotifyMotionEnd(int Motion, FName Anim);
    bool BlendOutChannel(int Channel, float BlendTime); // a step of it; true once the channel has stopped
    void UpdateBowReload();
    void UpdateRate(float DeltaTime);
    int GetStanceAfter(cAnimPlayback* Playback, int Stance); // by its +stancetransdest tag
    void CrossFade(cLocomotionCommand* From, cLocomotionCommand* To);
    bool Enqueue(cLocomotionCommand* Command, bool MergeMotions); // false if the first one took it over
    bool HasNoRotationMotion();
    void CheckMoveToReached();
    void CheckTurnToReached();
    void UpdateCommands(float DeltaTime);
    cLocomotionCommand* FindCommandOnChannel(int Channel);

    PawnWrapper* m_Pawn;                // 0x08
    AActor* m_Actor;                    // 0x0C
    AActor* m_MovedActor;               // 0x10, the same pawn: the one it moves and turns
    float m_DefaultBlendTime;           // 0x14
    char Unknown18[0x10];
    FVector m_Move;                     // 0x28, of this update
    FRotator m_RotationOffset;          // 0x34, added to the facing
    char Unknown40[0xC];
    FVector m_RootMotion;               // 0x4C, how the animation moved the root bone
    FVector m_Velocity;                 // 0x58
    float Unknown64;
    FRotator m_Rotation;                // 0x68
    FVector m_MoveVelocity;             // 0x74, given by SetMoveVelocity
    char Unknown80[0x18];
    bool m_HasRootMotion;               // 0x98
    bool m_Notifying;                   // 0x99, inside a callback loop
    bool Unknown9A;
    bool m_HasRotation;                 // 0x9B
    bool Unknown9C;
    bool m_TurnsFast;                   // 0x9D
    bool m_OverlayPlaying;              // 0x9E
    bool m_HasMoveVelocity;             // 0x9F
    int UnknownA0;
    cIndexedList<cLocomotionCommand*> m_Queue; // 0xA4
    int m_Stance;                       // 0xCC, an EAIStance
    int UnknownD0;
    int UnknownD4;
    bool UnknownD8;
    bool m_Frozen;                      // 0xD9
    int UnknownDC;
    float m_LookEndTime;                // 0xE0
    FVector m_LookLocation;             // 0xE4
    AActor* m_LookTarget;               // 0xF0
    float m_LookTurn;                   // 0xF4, of the spine: -1 all left, 1 all right
    AActor* m_AimTarget;                // 0xF8
    float m_AimLean;                    // 0xFC, of the spine: -1 all down, 1 all up
    FVector m_AimLocation;              // 0x100
    bool m_AimReached;                  // 0x10C
    float m_TargetRate;                 // 0x110, 0 to leave the rate alone
    bool m_BowReloadDone;               // 0x114
    cOverlayMotion m_Overlay;           // 0x118
    cPtrArray<cMotionCallback> m_MotionCallbacks; // 0x138
    cAnimPlayback* m_LastPlayback;      // 0x144
    int Unknown148;
    bool Unknown14C;
    int m_Key;                          // 0x150
    int m_Value;                        // 0x154
    int Unknown158;
    USkeletalMesh* m_SkeletalMesh;      // 0x15C
    bool m_LookTurning;                 // 0x160
    float m_LookRate;                   // 0x164, 0 for the default
};

#endif // GAME_AI_CMOTIONCONTROLLERANIM_H
