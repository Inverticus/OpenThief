#ifndef GAME_PLAYER_GSGROUND_H
#define GAME_PLAYER_GSGROUND_H

#include "Core/Core.h"
#include "Game/Player/GState.h"

// On foot.
class GSGround : public GState
{
public:
    GSGround();
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_Ground; }
    virtual int CheckInput(AGarrett* Garrett);
    virtual int OnBodyFrobbed(AGarrett* Garrett, APawn* Body);
    virtual int OnLockFrobbed(AGarrett* Garrett, AActor* Lock);
    virtual cLookLimits GetLookLimits();
    virtual int OnCommand(const char* Command);
    virtual void Serialize(FArchive& Ar, AGarrett* Garrett);

private:
    // Plays the animation blended with another, or only changes the blend when it is on already.
    void PlayBodyAnim(int Anim, int BlendAnim, float Start, float TweenScale, float BlendWeight, bool Now,
                      float BlendStart);

    int Unknown10;                      // 0x10
    char Unknown14[0xC];
    int m_BlendAnim;                    // 0x20
    float m_BlendWeight;                // 0x24
    bool Unknown28;                     // 0x28
    char Unknown29[0xB];
    float Unknown34;                    // 0x34
    bool Unknown38;                     // 0x38
    char Unknown39[0x17];
    FRotator Unknown50;                 // 0x50
};

#endif // GAME_PLAYER_GSGROUND_H
