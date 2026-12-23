#ifndef GAME_PLAYER_CHEADFADER_H
#define GAME_PLAYER_CHEADFADER_H

#include "Game/Core/cFloatInterpolator.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cString.h"

class AActor;
class FVector;

// Fades Garrett's eyes, teeth and face out when the camera comes close to his head, to keep it from
// looking inside.
class cHeadFader
{
public:
    void Update(AActor* Pawn, FVector* CameraLocation, float DeltaTime);
    void SetVisible(AActor* Pawn, bool Visible);
    void SetVisibleFrom(AActor* Pawn, FVector* CameraLocation); // at once, without a fade

private:
    bool IsHeadVisibleFrom(AActor* Pawn, FVector* CameraLocation);
    void FadeMaterials(AActor* Pawn);
    void FadeAttachments(AActor* Pawn);

    bool m_Visible;                     // 0x00
    char Unknown04[8];
    float m_Alpha;                      // 0x0C
    char Unknown10[4];
    cDelayedInterpolator m_Fade;        // 0x14
    cIntArray Unknown40;
    cIntArray Unknown4C;
    bool Unknown58;
    bool Unknown59;
    cString m_EyeMaterials[4];          // 0x5C, with the teeth
    cString m_FaceMaterials[2];         // 0x6C
};

#endif // GAME_PLAYER_CHEADFADER_H
