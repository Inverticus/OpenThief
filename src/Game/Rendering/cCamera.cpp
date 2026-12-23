#include "Game/Rendering/cCamera.h"

#include "Game/Rendering/D3DX.h"

// FUNCTION: 0x10917900
bool cCamera::IsBoxVisible(const FVector* Min, const FVector* Max)
{
    for (int i = 0; i < PLANE_Count; i++)
    {
        // the box's corner that is the farthest inside
        const FPlane& Plane = m_Planes[i];
        float X = Plane.X > 0.0f ? Min->X : Max->X;
        float Y = Plane.Y > 0.0f ? Min->Y : Max->Y;
        float Z = Plane.Z > 0.0f ? Min->Z : Max->Z;
        float Distance = X * Plane.X + Y * Plane.Y + Z * Plane.Z + Plane.W;
        if (Distance > 0.0f)
            return false;
    }
    return true;
}

// FUNCTION: 0x1091E2E0
void cSceneNode::Reset()
{
    m_Transform.SetIdentity();
    m_Kind = 0;
    m_Visible = true;
    m_ShadowVisible = false;
    m_LastVisit = 0;
    Unknown50 = 0;
    m_Actor = 0;
    m_Changes = -1;
    m_State = 0;
    m_Flags = 0;
}

// FUNCTION: 0x1091E340
cCamera::~cCamera()
{
}

// FUNCTION: 0x1091E350
bool cSceneNode::IsVisible()
{
    if ((m_Flags & FLAG_Hidden08) || (m_Flags & FLAG_Hidden40))
        return false;
    return true;
}

// FUNCTION: 0x1091E360
float cCamera::GetRadius()
{
    return m_NearClip;
}

// FUNCTION: 0x1091E370
void cCamera::SetPosition(const FVector* Position)
{
    m_Transform.M[3][0] = Position->X;
    m_Transform.M[3][1] = Position->Y;
    m_Transform.M[3][2] = Position->Z;
}

// FUNCTION: 0x1091E390
void cCamera::SetRotation(const cMatrix3& Rotation)
{
    m_Transform.M[0][0] = Rotation.M[0][0];
    m_Transform.M[0][1] = Rotation.M[0][1];
    m_Transform.M[0][2] = Rotation.M[0][2];
    m_Transform.M[0][3] = 0.0f;
    m_Transform.M[1][0] = Rotation.M[1][0];
    m_Transform.M[1][1] = Rotation.M[1][1];
    m_Transform.M[1][2] = Rotation.M[1][2];
    m_Transform.M[1][3] = 0.0f;
    m_Transform.M[2][0] = Rotation.M[2][0];
    m_Transform.M[2][1] = Rotation.M[2][1];
    m_Transform.M[2][2] = Rotation.M[2][2];
    m_Transform.M[2][3] = 0.0f;
}

// FUNCTION: 0x1091E3E0
FMatrix* cCamera::GetProjection()
{
    return &m_Projection;
}

// FUNCTION: 0x1091E3F0
FMatrix* cCamera::GetView()
{
    return &m_View;
}

// FUNCTION: 0x1091E400
FMatrix* cCamera::GetViewProjection()
{
    return &m_ViewProjection;
}

// FUNCTION: 0x1091E410
D3DVIEWPORT8* cCamera::GetViewport()
{
    return &m_Viewport;
}

// From the field of view, the viewport and the clip distances.
__forceinline void cCamera::BuildProjection(bool UpdatePlanes)
{
    m_ViewportWidth = (float)m_Viewport.Width;
    m_ViewportHeight = (float)m_Viewport.Height;
    float Aspect = m_ViewportWidth / m_ViewportHeight;
    D3DXMatrixPerspectiveFovLH(&m_Projection, m_FieldOfView / Aspect, Aspect, m_NearClip, m_FarClip);
    GDirect3DDevice8->SetTransform(D3DTS_PROJECTION, &m_Projection);
    m_OwnProjection = m_Projection;
    m_HalfWidth = m_ViewportWidth * 0.5f;
    m_HalfHeight = m_ViewportHeight * 0.5f;
    m_ProjectionScaleX = m_HalfWidth * m_Projection.M[0][0];
    m_ProjectionScaleY = -(m_HalfHeight * m_Projection.M[1][1]);
    if (UpdatePlanes)
        UpdateFrustum();
    else
        D3DXMatrixMultiply(&m_ViewProjection, &m_View, &m_Projection);
}

// FUNCTION: 0x1091E940
void cCamera::SetProjection(float FieldOfView, bool UpdatePlanes)
{
    m_FieldOfView = FieldOfView;
    BuildProjection(UpdatePlanes);
}

// FUNCTION: 0x1091EA50
void cCamera::SetViewport(D3DVIEWPORT8* Viewport, bool UpdatePlanes)
{
    m_Viewport = *Viewport;
    BuildProjection(UpdatePlanes);
}
