#ifndef GAME_AI_CMOTIONCONTROLLER_H
#define GAME_AI_CMOTIONCONTROLLER_H

#include "Core/Core.h"
#include "Core/VTable.h"

class FArchive;
class AActor;
class PawnWrapper;
class cString;
class cMotionCallback;

// Saves and restores a motion id by its name.
void SerializeMotion(FArchive& Ar, int* Motion);
class cLocomotionCommand;
class cTurnToAnimCommand;

// How a pawn holds itself, by the names the game gives the stances. Motions have one animation for each.
enum EAIStance
{
    AISTANCE_Standing = 0,
    AISTANCE_OnFire = 3,
    AISTANCE_PistolAim = 11,
    AISTANCE_PistolCrouch = 12,
    AISTANCE_RifleAim = 14,
    AISTANCE_RifleCrouch = 15
};

// How a command joins the ones that wait.
enum EQueueMode
{
    QUEUE_Append = 0,
    QUEUE_Replace = 1,
    QUEUE_Restart = 2                   // empties the queue and starts at once
};

// Moves a pawn in one way: an animation, following somebody, walking to a point...
class cMotionController
{
public:
    virtual ~cMotionController();
    virtual void Update(float DeltaTime);
    UNKNOWN_VIRTUALS(2, 1);
    // A negative tolerance or blend time asks for the default.
    virtual void TurnToRotation(const FRotator& Rotation, float Tolerance, float BlendTime);
    virtual cLocomotionCommand* TurnToDirection(const FVector& Direction, float Tolerance,
        float BlendTime);
    UNKNOWN_VIRTUALS(5, 2);
    virtual cTurnToAnimCommand* TurnTo(const FVector& Direction);
    virtual bool LocomotionCommandQueue(cLocomotionCommand* Command);
    virtual bool ReplaceCommands(cLocomotionCommand* Command);
    virtual bool StartCommand(cLocomotionCommand* Command);
    UNKNOWN_VIRTUALS(11, 3);
    virtual bool IsOverlayAnimDone();
    virtual void StopOverlayAnim();
    virtual int FindAnim(int Motion, int Stance, int Unknown); // 0 if there is none
    virtual FVector GetAnimMovement(int Anim); // of the root bone, from start to end
    virtual void AddMotionCallback(cMotionCallback* Callback);
    virtual void RemoveMotionCallback(cMotionCallback* Callback);
    virtual int IsPointOutsideFacingCone(const FVector& Point, float Tolerance);
    virtual bool IsAnimationPaused();
    virtual void PauseAnimation();      // when an AI pawn loses its controller
    virtual void ResumeAnimation();     // when it gets it back
    virtual void SetRootBoneOnly(unsigned char Enabled); // the other bones keep still
    virtual bool IsRootBoneOnly();
    // Moves the pawn at a velocity of its own, instead of as its animations go.
    virtual void SetMoveVelocity(const FVector& Velocity);
    virtual void ClearMoveVelocity();
    virtual bool GetMoveVelocity(FVector* Velocity); // false if there is none
    UNKNOWN_VIRTUALS(29, 5);
    virtual PawnWrapper* GetPawnWrapper(); // of the pawn it moves
    virtual void GetDebugText(char* Buffer);
    UNKNOWN_VIRTUALS(36, 1);
    virtual float FUN_10c35650();
    virtual int GetCurrentMotion();     // of the running command, else 0
    virtual cLocomotionCommand* GetCurrentCommand();
    virtual void GetAnimTimes(float* Time, float* EndTime);
    UNKNOWN_VIRTUALS(41, 2);
    virtual void SetRotation(const FRotator& Rotation);
    UNKNOWN_VIRTUALS(44, 1);
    virtual bool IsMovingOrTurning();
    virtual bool IsMoving();
    virtual bool IsChangingStance();    // now or with the next command
    virtual int GetStance();            // an EAIStance
    virtual void SetStance(int Stance);
    virtual FRotator GetFacingRotation();
    UNKNOWN_VIRTUALS(51, 1);
    virtual void SetKeyValue(int Key, int Value);
    virtual bool FindValue(int Key, int* Value);
    virtual void ClearKeyValue();
    virtual void TurnFast();            // in the next step of a walk
    // What the pawn turns its spine towards while it moves on. A rate of 0 asks for the default.
    virtual void ClearLookTarget();
    virtual void SetLookLocation(const FVector& Location, float Duration, float Rate);
    virtual void SetLookTarget(AActor* Target, float Duration, float Rate);
    virtual bool IsLookTurning();       // until it faces the look target
    UNKNOWN_VIRTUALS(60, 2);
    virtual void FadeOutOverlayMotion();
    UNKNOWN_VIRTUALS(63, 1);
    virtual void SetAimTarget(AActor* Target); // what it leans up or down to
    virtual bool IsAimReached();
    virtual void StartBowReload();
    virtual bool IsBowReloadDone();
    virtual void ClearReferencesTo(AActor* Actor);
    // Turns the pawn to the place once it faces further away than Tolerance, in degrees.
    virtual void FaceLocation(const FVector& Location, float Tolerance);
};

// False when the mesh has no such animation. A negative blend time asks for the default.
bool PlayAnimByName(cMotionController* Controller, const cString& AnimName, int QueueMode, float BlendTime,
    float Rate, bool Loop);

#endif // GAME_AI_CMOTIONCONTROLLER_H
