#include "Game/Rendering/cSwoosh.h"
#include "Game/Rendering/Direct3D.h"

#include <string.h>

// FUNCTION: 0x10A3AD10
cSwooshParameters::cSwooshParameters(const cSwooshParameters& Other)
    : m_Color(Other.m_Color), m_TextureName(Other.m_TextureName), m_Material(Other.m_Material),
      Unknown14(Other.Unknown14), m_MaxPoints(Other.m_MaxPoints), m_FadeTime(Other.m_FadeTime),
      Unknown20(Other.Unknown20), m_Bones(Other.m_Bones)
{
}

// FUNCTION: 0x10A3B3D0
cSwoosh* CreateSwoosh(const cSwooshParameters& Parameters, const FMatrix& Transform)
{
    EnterMemoryScope();
    cSwoosh* Swoosh = GAME_NEW cSwoosh(Parameters, Transform);
    LeaveMemoryScope();
    return Swoosh;
}

// FUNCTION: 0x10A3AB10
void cSwoosh::AddPoints(int Count, cSwooshPoint* Points)
{
    while (Count > m_Trackers.m_Count)
        m_Trackers.Append(CreateSwooshPointTracker(m_Parameters.m_MaxPoints));

    for (int i = 0; i < Count; i++)
    {
        cSwooshPoint Point = Points[i];
        GrowBounds(&Point);
        m_Trackers[i]->AddPoint(Point);
    }
    ReleaseGeometry();
}

// All zeros where a bone has no point, or when Count is not the number of bones.
// FUNCTION: 0x10A3A430
void cSwoosh::GetLastPoints(int Count, cSwooshPoint* Points)
{
    memset(Points, 0, Count * sizeof(cSwooshPoint));
    if (m_Trackers.m_Count == Count)
    {
        for (int i = 0; i < Count; i++)
        {
            int PointCount = m_Trackers[i]->GetCount();
            if (PointCount)
                Points[i] = *m_Trackers[i]->GetPoint(PointCount - 1);
        }
    }
}

// FUNCTION: 0x10A3A4C0
bool cSwoosh::IsEmpty()
{
    if (m_Trackers.m_Count == 0)
        return true;
    return m_Trackers[0]->GetCount() == 0;
}

// Ages the points and removes those that have faded.
// FUNCTION: 0x10A3A4E0
void cSwoosh::Fade(float DeltaTime)
{
    if (IsEmpty())
        return;
    float FadeTime = m_Parameters.m_FadeTime;
    for (int i = 0; i < m_Trackers.m_Count; i++)
    {
        int j = 0;
        if (m_Trackers[i]->GetCount() <= 0)
            continue;
        do
        {
            cSwooshPoint* Point = m_Trackers[i]->GetPoint(j);
            Point->m_Age += DeltaTime;
            int Alpha = (int)((float)(1.0 - Point->m_Age * (1.0f / FadeTime)) * 255.0f);
            Point->m_Color = (Alpha << 24) | (Point->m_Color & 0xFFFFFF);
            j++;
        } while (j < m_Trackers[i]->GetCount());
        ReleaseGeometry();
    }

    for (int i = 0; i < m_Trackers.m_Count; i++)
    {
        int FadedCount = 0;
        for (int j = 0; j < m_Trackers[i]->GetCount(); j++)
        {
            if (m_Trackers[i]->GetPoint(j)->m_Age > FadeTime)
                FadedCount++;
        }
        if (FadedCount > 0)
        {
            m_Trackers[i]->RemoveOldest(FadedCount);
            ReleaseGeometry();
        }
    }
}

// FUNCTION: 0x10A3A630
void cSwoosh::Draw()
{
    for (int i = 0; i < m_Strips.m_Count; i++)
        m_Strips[i]->Draw();
}

// FUNCTION: 0x10A3A3F0
void cSwoosh::ReleaseGeometry()
{
    for (int i = 0; i < m_Strips.m_Count; i++)
        m_Strips[i]->Release();
    m_GeometryBuilt = false;
}

// FUNCTION: 0x10A3A300
void cSwoosh::Update(int A)
{
    UpdatePlacement();
    m_Changes = 0;
    if (!m_GeometryBuilt)
        BuildGeometry();
}

// FUNCTION: 0x10A3A950
FVector cSwoosh::GetCenter()
{
    FVector Center = (m_Max + m_Min) * 0.5f;
    return Center;
}

// FUNCTION: 0x10A3A030
void cSwoosh::SetTransform()
{
    SetWorldTransform(&m_Transform);
}

// FUNCTION: 0x10A3A050
void cSwoosh::DrawInColor(float R, float G, float B, int D, bool Wireframe)
{
    GD3DStateCache->SetDefaultStates();
    GD3DStateCache->SetConstantColor(R, G, B, 1.0f);
    if (Wireframe)
        GDirect3DDevice8->SetRenderState(D3DRS_FILLMODE, D3DFILL_WIREFRAME);
    SetTransform();
    for (int i = 0; i < GetPartCount(); i++)
        DrawPart(0, i);
    GDirect3DDevice8->SetRenderState(D3DRS_FILLMODE, D3DFILL_SOLID);
}
