#ifndef GAME_PLAYER_GSTATE_H
#define GAME_PLAYER_GSTATE_H

#include "Core/VTable.h"
#include "Game/Player/EPlayerAnim.h"
#include "Game/Player/EPlayerState.h"
#include "Game/Player/cLookLimits.h"

class AActor;
class AGarrett;
class APawn;
class FArchive;
class cCharacterBody;
class cPlayerAnimator;
struct FVector;

// A state of the player's body or arms (EPlayerState). PlayerStateController has one of each, keeps them
// for good and tells the two current ones what happens. Most functions return the state to go to next:
// GetState() to stay.
class GState
{
public:
    GState();
    virtual ~GState() {}
    virtual int Update(AGarrett* Garrett);
    virtual void OnEnter(AGarrett* Garrett) {}
    virtual void OnExit(AGarrett* Garrett) {}
    virtual int GetState() = 0;
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual void Look(AGarrett* Garrett, float Yaw, float Pitch);
    virtual int CheckInput(AGarrett* Garrett) { return GetState(); } // before Update
    virtual int OnBodyStateChanged(int BodyState) { return GetState(); } // cCharacterBody::EBodyState
    virtual int OnBodyFrobbed(AGarrett* Garrett, APawn* Body) { return GetState(); }
    virtual int OnLockFrobbed(AGarrett* Garrett, AActor* Lock) { return GetState(); }
    virtual int OnDamaged(AGarrett* Garrett) { return GetState(); }
    virtual cLookLimits GetLookLimits();
    virtual int OnCommand(const char* Command) { return 0; } // from the console: 2 when it was the state's
    virtual float GetEyeHeight(AGarrett* Garrett);
    virtual int GetAnim() { return m_Anim; }
    virtual void Serialize(FArchive& Ar, AGarrett* Garrett) {}

    cPlayerAnimator* GetAnimator();
    void SetAnimator(cPlayerAnimator* Animator);

protected:
    static cCharacterBody* __stdcall GetBody(AGarrett* Garrett);
    void ForceArms(AGarrett* Garrett);
    void ForceBody(AGarrett* Garrett);
    void FreeArms(AGarrett* Garrett);
    void BeginClimbing(AGarrett* Garrett);
    void BeginScriptedMove(AGarrett* Garrett);
    void DropBody(AGarrett* Garrett);
    void Crouch(AGarrett* Garrett);
    void Uncrouch(AGarrett* Garrett);
    bool ApplyAnimMotion(AGarrett* Garrett); // false when something is in the way

    // The way the stick moves the player (EMoveDirection). Previous, the way before, is kept near the edges.
    int GetMoveDirection(int Previous);
    int GetMoveDirectionAndStick(int Previous, float* StickX, float* StickY);

    void EnableItemSearch(AGarrett* Garrett);
    void DisableItemSearch(AGarrett* Garrett);
    static void __stdcall FrobTarget(AGarrett* Garrett);
    static void __stdcall TurnBody(AGarrett* Garrett);
    static int __stdcall GetArmsState(unsigned char WeaponStance);
    int HasWallClimbing(AGarrett* Garrett);
    static int __stdcall FindClimbableWall(FVector* Start, FVector* Direction, FVector* Location, FVector* Normal);

    enum EMoveDirection { MOVE_None = 0, MOVE_Forward = 1, MOVE_Backward = 2, MOVE_Left = 3, MOVE_Right = 4 };
    // The way he climbs a ladder or a rope.
    enum EClimb { CLIMB_None, CLIMB_Up, CLIMB_Down };

    // For a stick that points mostly forward, left or right: the direction moved in before is kept while
    // the stick stays within 75 degrees of it.
    int PickForwardDirection(int Previous, FVector* Stick);
    int PickLeftDirection(int Previous, FVector* Stick);
    int PickRightDirection(int Previous, FVector* Stick);

    float GetWallReach();               // how far ahead he looks for a wall to climb
    float GetHangDistance();            // how far from what he climbs he hangs
    FVector GetDismountOffset(AGarrett* Garrett); // from the wall climb to where the dismount starts

    // Whether there is room for the body where the offset leads, on a floor if NeedsFloor.
    bool CanMoveBy(AGarrett* Garrett, const FVector& Offset, bool NeedsFloor);
    bool CanMoveByAnim(AGarrett* Garrett, int Anim, bool NeedsFloor); // where the animation ends
    bool CanCrouchMoveBy(AGarrett* Garrett, const FVector& Offset, bool NeedsFloor);

    bool ToggleCrouch(AGarrett* Garrett); // on the crouch command; true when it changed
    // On the jump command: jumps off what he is on if there is room. True when it did.
    bool TryJump(AGarrett* Garrett, bool Unknown1, float Unknown2);
    int TryVault(AGarrett* Garrett, bool Jumping, float Speed); // the state to go to, or PSTATE_None

    char Unknown04[4];
    int m_Anim;                         // 0x08, an EPlayerAnim
    cPlayerAnimator* m_Animator;        // 0x0C
};

#endif // GAME_PLAYER_GSTATE_H
