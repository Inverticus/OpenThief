#ifndef GAME_PLAYER_GARRETTEXTRA_H
#define GAME_PLAYER_GARRETTEXTRA_H

#include "T3Player/T3PlayerClasses.h"
#include "Game/World/ActorExtra.h"

// AGarrett::CameraMode: where the camera shows Garrett from, for the SHOWPLAYER console commands.
enum EGarrettCameraMode
{
    CAMERA_Normal = 0,
    CAMERA_FixedRotation = 1,           // looks along CameraRotation: the bow comes up
    CAMERA_Right = 2,
    CAMERA_Front = 3,
    CAMERA_Back = 4,
    CAMERA_Above = 5,
    CAMERA_Left = 6
};

// AGarrett's members that the script class does not declare: Extra(Garrett)->IsInThirdPerson().
class AGarrettExtra : public AGarrett
{
public:
    void ShowLeft();
    void ShowRight();
    void ShowFront();
    void ShowBack();
    void ShowAbove();
    void ShowFixedRotation();
    void ShowNormal();
    void SetCameraRotation(const FRotator* Rotation);

    bool IsInThirdPerson();
    void SetThirdPersonMode(bool ThirdPerson);

    bool IsCarryingBody();
    AActor* GetCarriedBody();
    void SetCarriedBody(AActor* Body);
    void ClearCarriedBody();

    int IsFlattenedOnWall();
    void SetFlattenedOnWall(int Flattened);

    bool IsInvisible() { return Extra((AActor*)this)->IsInvisible(); }
    USkeletalMeshInstance* GetMeshInstance() { return Extra((AActor*)this)->GetMeshInstance(); }
    void UpdateMeshPose(float DeltaTime) { Extra((AActor*)this)->UpdateMeshPose(DeltaTime); }
    float GetCollisionHeight() { return Extra((AActor*)this)->GetCollisionHeight(); }
    void AddAnimListener(cAnimListener* Listener) { Extra((AActor*)this)->AddAnimListener(Listener); }
    void RemoveAnimListener(cAnimListener* Listener) { Extra((AActor*)this)->RemoveAnimListener(Listener); }
};

inline AGarrettExtra* Extra(AGarrett* Garrett)
{
    return (AGarrettExtra*)Garrett;
}

#endif // GAME_PLAYER_GARRETTEXTRA_H
