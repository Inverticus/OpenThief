#ifndef GAME_PLAYER_CMECHANICALEYE_H
#define GAME_PLAYER_CMECHANICALEYE_H

#include "Game/Core/cRefPtr.h"

class cSoundHandle;

// Garrett's mechanical eye, which zooms the view. His states say when he may use it.
class cMechanicalEye
{
public:
    cMechanicalEye();
    virtual ~cMechanicalEye();

    void Allow();
    void Disallow();                    // the next Update zooms out
    void ZoomIn();
    void ZoomOut();
    void Update(float DeltaTime);
    void Reset();                       // back to the normal view

private:
    void ReturnToBaseFOV();
    void HideOverlay();
    void UpdateZoom(float DeltaTime);

    bool m_Active;                      // 0x04, zoomed in at all
    bool m_Allowed;                     // 0x05
    bool Unknown06;
    bool m_ZoomIn;                      // 0x07, asked for since the last Update
    bool m_ZoomOut;                     // 0x08
    cRefPtr<cSoundHandle> m_ActiveSound; // 0x0C
    cRefPtr<cSoundHandle> m_ZoomSound;  // 0x10
};

#endif // GAME_PLAYER_CMECHANICALEYE_H
