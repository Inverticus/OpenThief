#include "Game/Player/cBowAnim.h"

#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Core/cString.h"
#include "Game/World/ActorExtra.h"

const cString GBowDrawAnim("GarBow_draw_analog");
const cString GBowFireAnim("GarBow_fire");

// FUNCTION: 0x10B31B70
void cBowAnim::SetDraw(AActor* Bow, float Draw)
{
    USkeletalMeshInstance* Mesh = Extra(Bow)->GetMeshInstance();
    int Anim = Mesh->GetAnimNamed(GBowDrawAnim.m_Text);
    Mesh->SetActiveChannel(0);
    Mesh->PlayAnim(Anim, 0.0f, 0, 0, Draw, -1, 1.0f, 1);
    Extra(Bow)->UpdateMeshPose(0.0f);
}

// FUNCTION: 0x10B31BE0
void cBowAnim::Fire(AActor* Bow)
{
    USkeletalMeshInstance* Mesh = Extra(Bow)->GetMeshInstance();
    int Anim = Mesh->GetAnimNamed(GBowFireAnim.m_Text);
    Mesh->SetActiveChannel(0);
    Mesh->PlayAnim(Anim, 1.0f, 0, 0, -1.0f, -1, 1.0f, 1);
}
