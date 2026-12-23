#ifndef GAME_RENDERING_CCAMERA_H
#define GAME_RENDERING_CCAMERA_H

#include "Game/Rendering/Direct3D8.h"
#include "Game/Rendering/cSceneNode.h"

// From where, and with which lens, a picture of the scene is taken.
class cCamera : public cSceneNode
{
public:
    enum { PLANE_Count = 6 };

    cCamera();
    ~cCamera();
    virtual void Update(float DeltaTime);
    virtual void PrepareToDraw(float DeltaTime);
    virtual FVector GetCenter();        // its position
    virtual float GetRadius();          // the near clip distance

    // UpdateView() has to follow.
    void SetPosition(const FVector* Position);
    void SetRotation(const cMatrix3& Rotation);

    FMatrix* GetProjection();
    FMatrix* GetView();
    FMatrix* GetViewProjection();
    D3DVIEWPORT8* GetViewport();

    // Each of these gives the device a new projection. Without UpdatePlanes, IsBoxVisible() goes on with
    // the planes there were.
    void SetProjection(float FieldOfView, bool UpdatePlanes);
    void SetViewport(D3DVIEWPORT8* Viewport, bool UpdatePlanes);
    void SetProjectionMatrix(const FMatrix* Projection, bool UpdatePlanes); // 0: back to its own

    void BuildProjection(bool UpdatePlanes);
    void UpdateView();                  // the view matrix from the position and rotation; also the device's
    void UpdateFrustum();               // the product of view and projection, and the planes
    bool IsBoxVisible(const FVector* Min, const FVector* Max);

    // The part of the screen that a sphere covers, in pixels.
    bool GetScreenBounds(const FVector* Center, float Radius, float* Min, float* Max);

    FMatrix m_Projection;               // 0x64
    FMatrix m_OwnProjection;            // 0xA4, what m_Projection is without SetProjectionMatrix()
    FMatrix m_View;                     // 0xE4
    FMatrix m_ViewProjection;           // 0x124
    D3DVIEWPORT8 m_Viewport;            // 0x164
    float m_FieldOfView;                // 0x17C, horizontal, in radians
    float m_NearClip;                   // 0x180
    float m_FarClip;                    // 0x184
    float m_ViewportWidth;              // 0x188
    float m_ViewportHeight;             // 0x18C
    float m_HalfWidth;                  // 0x190
    float m_HalfHeight;                 // 0x194
    float m_ProjectionScaleX;           // 0x198, to pixels
    float m_ProjectionScaleY;           // 0x19C
    FPlane m_Planes[PLANE_Count];       // 0x1A0, around what it sees; they face outwards
};

extern cCamera* GMainCamera;            // 0x10F2C738, the player's
extern cCamera* GCurrentCamera;         // 0x10F2C8C0
extern cCamera* GCullingCamera;         // 0x10F2C8C4, decides instead of the current one what is visible; or 0

void SetCurrentCamera(cCamera* Camera, cCamera* CullingCamera);

extern D3DVIEWPORT8 GViewport;          // 0x10F2C780, the device's
void SetViewport(int X, int Y, int Width, int Height);

#endif // GAME_RENDERING_CCAMERA_H
