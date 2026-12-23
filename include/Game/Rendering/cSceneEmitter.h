#ifndef GAME_RENDERING_CSCENEEMITTER_H
#define GAME_RENDERING_CSCENEEMITTER_H

#include "Game/Rendering/cSceneObject.h"

class UParticleEmitter;

// What the scene draws of an AEmitter: the particles of its emitters.
class cSceneEmitter : public cSceneObject
{
public:
    enum { VIEWFLAG_InView = 0x01 };    // m_View draws it, not the scene

    cSceneEmitter();
    virtual ~cSceneEmitter();
    virtual void Update(float DeltaTime);
    virtual void PrepareToDraw(float DeltaTime);
    virtual FVector GetCenter();
    virtual float GetRadius();
    virtual int GetPartCount();
    virtual cMaterial** GetMaterial(int Part);
    virtual void SetTransform();
    virtual void DrawPart(int A, int Part);
    virtual void SetMaterial(int Part, cMaterial* Material);
    virtual void Virtual11(int Part, int Value);
    virtual void DrawParts();
    virtual void DrawInColor(float R, float G, float B, int D, bool Wireframe);
    virtual void DrawShadowVolume(int Unknown);
    virtual void Virtual15(int Unknown);
    virtual bool IsOpaque();
    virtual bool IsTranslucent();
    virtual bool IsDrawnInPass(int Pass, int B);
    virtual int GetMemoryUsage();
    virtual FVector GetBoundsMin();
    virtual FVector GetBoundsMax();
    virtual void UpdateBounds();

    FVector m_Center;                   // 0xE4
    char UnknownF0[0x24];
    TArray<UParticleEmitter*> m_Emitters; // 0x114
    FVector m_BoundsMin;                // 0x120
    FVector m_BoundsMax;                // 0x12C
    int m_ViewFlags;                    // 0x138
    int m_View;                         // 0x13C, one of cRenderer's
    int m_LastDrawCount;                // 0x140, GetSceneDrawCount() when it was last drawn
};

#endif // GAME_RENDERING_CSCENEEMITTER_H
