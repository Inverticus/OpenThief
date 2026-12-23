#ifndef GAME_UI_CHUDLIGHTGEM_H
#define GAME_UI_CHUDLIGHTGEM_H

#include "Game/UI/cWindow.h"

class cMaterial;

// The gem on the HUD that shows how well the player can be seen: an actor whose skin is one of 16
// materials.
class cHUDLightGem : public cWindow
{
public:
    cHUDLightGem();
    virtual ~cHUDLightGem();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void Update(float DeltaTime);

    void FindWindows();                 // m_LightWindow and m_ActorWindow, among its children
    void CreateGems();
    void ReleaseGems();

    cWindow* m_LightWindow;             // 0x118
    cWindow* m_ActorWindow;             // 0x11C
    float m_MaxLightRange;              // 0x120, MaxLightRange
    int m_Gem;                          // 0x124, the one that shows, or -1
    cString m_GemMaterialBaseName;      // 0x128, GemMaterialBaseName
    cPtrArray<cMaterial> m_Gems;        // 0x12C
};

#endif // GAME_UI_CHUDLIGHTGEM_H
