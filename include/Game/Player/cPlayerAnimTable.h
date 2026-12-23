#ifndef GAME_PLAYER_CPLAYERANIMTABLE_H
#define GAME_PLAYER_CPLAYERANIMTABLE_H

#include "Core/Core.h"
#include "Game/Core/cString.h"
#include "Game/Player/EPlayerAnim.h"

// The bones a player's animation can start from. An animation moves its bone and all below it.
enum EPlayerBone
{
    BONE_Root,
    BONE_Spine,
    BONE_LeftShoulder,
    BONE_RightShoulder,
    BONE_LeftHand,
    BONE_RightHand,
    BONE_Pelvis,
    BONE_None
};

// How the player plays one animation.
class cPlayerAnim
{
public:
    cPlayerAnim();
    ~cPlayerAnim();

    bool m_Looping;                     // 0x00
    bool m_Translate;                   // 0x01, the animation moves the player
    float m_TweenTime;                  // 0x04
    float m_Speed;                      // 0x08, negative: the caller's
    FVector m_BaseTranslation;          // 0x0C
    int Unknown18;
    int m_Bone;                         // 0x1C, an EPlayerBone
    int m_ThirdPersonBone;              // 0x20
    cString m_Name;                     // 0x24, the mesh's name for it
    cString m_ThirdPersonName;          // 0x28
};

// All of T3PlayerAnims.ini, by EPlayerAnim.
class cPlayerAnimTable
{
public:
    cPlayerAnimTable();
    ~cPlayerAnimTable();

    cPlayerAnim* GetAnim(int Anim);
    const char* GetBoneName(int Anim);  // for the view the player is in
    void GetName(int Anim, cString& Out);

private:
    void Load();

    cPlayerAnim m_Anims[ANIM_NONE + 1];
};

cPlayerAnimTable* GetPlayerAnimTable();

extern const char* GPlayerBoneNames[]; // by EPlayerBone

// What USkeletalMeshInstance::m_StartingIndex is in each view.
extern int GThirdPersonStartingIndex;
extern int GFirstPersonStartingIndex;

#endif // GAME_PLAYER_CPLAYERANIMTABLE_H
