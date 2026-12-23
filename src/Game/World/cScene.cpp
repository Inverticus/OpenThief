#include "Game/World/cScene.h"

#include <string.h>

#include "Game/Core/Config.h"
#include "Game/Core/Memory.h"
#include "Game/Rendering/cCamera.h"
#include "Game/Rendering/cD3DStateCache.h"
#include "Game/Rendering/cRenderer.h"
#include "Game/Rendering/cSceneLight.h"
#include "Game/Rendering/cSceneObject.h"
#include "Game/World/Class_1095A7C0.h"
#include "Game/World/cLeafGeometry.h"
#include "Game/World/cPortalVolume.h"

extern "C" long _time32(long* Time);

// FUNCTION: 0x1091EF40
int cFleshBSP::ClassifyPoint(const FVector* Point, const FPlane* Plane)
{
    float Distance = Point->X * Plane->X + Point->Y * Plane->Y + Point->Z * Plane->Z + Plane->W;
    if (Distance < -0.001f)
        return SIDE_Back;
    if (Distance > 0.001f)
        return SIDE_Front;
    return SIDE_OnPlane;
}

// FUNCTION: 0x1091EFD0
bool BoxesOverlap(const FVector* MinA, const FVector* MaxA, const FVector* MinB, const FVector* MaxB)
{
    if (MinA->X > MinB->X && MinA->X > MaxB->X)
        return false;
    if (MinB->X > MaxA->X)
        return false;
    if (MinA->Y > MinB->Y && MinA->Y > MaxB->Y)
        return false;
    if (MinB->Y > MaxA->Y)
        return false;
    if (MinA->Z > MinB->Z && MinA->Z > MaxB->Z)
        return false;
    if (MinB->Z > MaxA->Z)
        return false;
    return true;
}

// FUNCTION: 0x1091F5B0
void cScene::Reset()
{
    for (int i = 0; i < m_Objects.m_Count; i++)
    {
        m_Objects[i]->m_Changes |= cSceneNode::CHANGE_Added;
        m_Objects[i]->Update(0.0f);
    }
    RefreshLights();
    if (m_BSP)
    {
        m_BSP->Release();
        delete m_BSP;
    }
    if (GFoundLeaves)
        delete GFoundLeaves;
    if (GPortalVisits)
        delete GPortalVisits;
    if (GZoneVisits)
        delete GZoneVisits;
    if (m_ViewVolume)
        m_ViewVolume->Release();
    GFoundLeaves = 0;
    GZoneVisits = 0;
    GPortalVisits = 0;
    m_BSP = 0;
    Unknown04 = 0;
    Unknown08 = 0;
    m_ViewVolume = 0;
    Unknown14 = 0;
    Unknown18 = 0;
    m_ViewZone = -1;
}

// FUNCTION: 0x1091F6A0
void cScene::RefreshLights()
{
    for (int i = 0; i < m_Lights.m_Count; i++)
    {
        m_Lights[i]->m_Changes |= cSceneNode::CHANGE_Added;
        m_Lights[i]->Update(0.0f);
    }
}

// FUNCTION: 0x1091F6E0
bool cScene::HasLight(cSceneLight* Light)
{
    if (Light)
    {
        for (int i = 0; i < m_Lights.m_Count; i++)
        {
            if (m_Lights[i] == Light)
                return true;
        }
    }
    return false;
}

// FUNCTION: 0x1091F710
bool cScene::HasObject(cSceneObject* Object)
{
    if (Object)
    {
        for (int i = 0; i < m_Objects.m_Count; i++)
        {
            if (m_Objects[i] == Object)
                return true;
        }
    }
    return false;
}

// FUNCTION: 0x1091F740
void cScene::ClearVisible(cRenderer* Renderer)
{
    if (Renderer)
    {
        Renderer->m_VisibleObjects.m_Count = 0;
        Renderer->m_VisibleLights.m_Count = 0;
        Renderer->m_VisibleEmitters.m_Count = 0;
    }
    if (m_BSP)
    {
        for (int i = 0; i < m_BSP->m_LeafCount; i++)
        {
            m_BSP->m_LeafGeometry[i].m_Visible = false;
            for (int j = 0; j < m_BSP->m_LeafObjects[i].m_Objects.m_Count; j++)
                m_BSP->m_LeafObjects[i].m_Objects[j]->m_Visible = false;
        }
    }
    for (int i = 0; i < m_Objects.m_Count; i++)
        m_Objects[i]->m_Visible = false;
    for (int i = 0; i < m_Lights.m_Count; i++)
    {
        m_Lights[i]->m_Visible = false;
        for (int j = 0; j < m_Lights[i]->m_Objects.m_Count; j++)
        {
            m_Lights[i]->m_Objects[j].m_CastsShadow = false;
            m_Lights[i]->m_Objects[j].m_Object->m_ShadowVisible = false;
        }
    }
}

// FUNCTION: 0x1091F850
void cScene::BeginSearch()
{
    if (m_BSP)
    {
        if (!GPortalVisits && m_BSP->m_PortalCount)
        {
            EnterMemoryScope();
            GPortalVisits = GAME_NEW int[m_BSP->m_PortalCount];
            LeaveMemoryScope();
            memset(GPortalVisits, 0, m_BSP->m_PortalCount * sizeof(int));
        }
        if (!GZoneVisits && m_BSP->m_ZoneCount)
        {
            EnterMemoryScope();
            GZoneVisits = GAME_NEW int[m_BSP->m_ZoneCount];
            LeaveMemoryScope();
            memset(GZoneVisits, 0, m_BSP->m_ZoneCount * sizeof(int));
        }
        if (!GFoundLeaves && m_BSP->m_LeafCount)
        {
            EnterMemoryScope();
            GFoundLeaves = GAME_NEW int[m_BSP->m_LeafCount];
            LeaveMemoryScope();
        }
        GFoundObjects.m_Count = 0;
        GVisitedLeaves.m_Count = 0;
        GFoundZones.m_Count = 0;
    }
    m_Visit++;
}

// FUNCTION: 0x1091F9B0
void cScene::UpdateAmbient()
{
    if (m_BSP)
    {
        for (int i = 0; i < m_BSP->m_LeafCount; i++)
            m_BSP->m_LeafGeometry[i].UpdateAmbient();
    }
    for (int i = 0; i < m_Objects.m_Count; i++)
        m_Objects[i]->UpdateAmbient();
}

// FUNCTION: 0x109200A0
void cScene::FindShadows(cRenderer* Renderer, int Unknown)
{
    for (int i = 0; i < Renderer->m_VisibleLights.m_Count; i++)
    {
        cSceneLight* Light = Renderer->m_VisibleLights[i];
        if (!(Light->m_Flags & cSceneNode::FLAG_Shadows))
            continue;
        for (int j = 0; j < Light->m_Objects.m_Count; j++)
        {
            cSceneObject* Object = Light->m_Objects[j].m_Object;
            if ((Object->m_Flags & cSceneNode::FLAG_Shadows) && Light->CastsShadow(Object))
            {
                Light->m_Objects[j].m_CastsShadow = true;
                Object->m_ShadowVisible = true;
            }
        }
    }
}

// FUNCTION: 0x109203B0
cScene::cScene()
    : m_CreationTime(_time32(0))
{
    m_BSP = 0;
    m_ViewCount = 0;
    m_Visit = 1;
    GFoundLeaves = 0;
    GPortalVisits = 0;
    GZoneVisits = 0;
    Unknown04 = 0;
    Unknown08 = 0;
    m_ViewVolume = 0;
    Unknown14 = 0;
    Unknown18 = 0;
    DAT_10f31964 = false;
    m_ViewZone = -1;
    GCullingCamera = 0;
    Unknown4C = true;
    Unknown4D = true;
}

// FUNCTION: 0x10920930
void cLeafObjects::AddObject(cSceneObject* Object)
{
    m_Objects.AppendUnique(Object);
}

// FUNCTION: 0x10920A90
void cScene::RemoveLight(cSceneLight* Light)
{
    if (Light && m_Lights.m_Count)
    {
        Light->ReleaseObjects(true);
        int Index = m_Lights.FindIndex(Light);
        if (Index != -1)
            m_Lights.RemoveAtSwap(Index);
    }
}

// FUNCTION: 0x109236B0
void cScene::FindInVolumes(cPortalVolume* Volume, cPtrArray<cSceneObject>* Objects,
                           cPtrArray<cFleshBSPLeaf>* Leaves)
{
    FindInVolume(Volume, Objects, Leaves);
    for (int i = 0; i < Volume->m_Children.m_Count; i++)
        FindInVolumes(Volume->m_Children[i], Objects, Leaves);
}

// FUNCTION: 0x10923F30
void cScene::UpdateLight(cSceneLight* Light)
{
    if (m_BSP)
    {
        if (Light->m_State & cSceneLight::STATE_ObjectsChanged)
            Light->ReleaseObjects(false);
        if (Light->m_State & cSceneLight::STATE_VolumeChanged)
            UpdateLightVolume(Light);
        BeginSearch();
        if (Light->m_Volume)
            FindInVolumes(Light->m_Volume, &GFoundObjects, &GVisitedLeaves);
        for (int i = 0; i < GFoundObjects.m_Count; i++)
            Light->AddObject(GFoundObjects[i]);
        for (int i = 0; i < GVisitedLeaves.m_Count; i++)
            Light->AddZone(GVisitedLeaves[i]->m_Zone);
        Light->m_State &= ~cSceneLight::STATE_ObjectsChanged;
    }
}

// FUNCTION: 0x10924100
void cScene::Refresh()
{
    if (!Unknown4C)
    {
        for (int i = 0; i < m_Objects.m_Count; i++)
        {
            m_Objects[i]->m_Changes |= cSceneNode::CHANGE_Added;
            m_Objects[i]->Update(0.0f);
        }
        RefreshLights();
    }
    else
    {
        Update(0.0f);
        BeginSearch();
    }
    ClearVisible(0);
    GD3DStateCache->ResetStates();
    cD3DStateCache* Cache = GD3DStateCache;
    GD3DStateCache->ForgetShaders();
    for (int i = 0; i < cD3DStateCache::STAGE_Count; i++)
    {
        Cache->m_Textures[i] = 0;
        if (GDirect3DDevice8)
            GDirect3DDevice8->SetTexture(i, 0);
    }
    Cache->m_VertexBuffer = 0;
    Cache->m_VertexStride = 0;
    Cache->m_IndexBuffer = 0;
}

// FUNCTION: 0x10946B30
bool IsUseNewConversion()
{
    if (!GUseNewConversionRead)
    {
        GUseNewConversion =
            Config::Instance()->GetBool("Flesh", "UseNewConversion", &GUseNewConversion, 0) && GUseNewConversion;
        GUseNewConversionRead = true;
    }
    return GUseNewConversion;
}

// FUNCTION: 0x10946D90
void cFleshBSP::CollectInSphere(const FVector* Center, float Radius, int* Leaves, int* Count, unsigned int Node)
{
    while (Node != 0xFFFFFFFF)
    {
        cFleshBSPNode* Current = &m_Nodes[Node];
        const FPlane* Plane = &m_Planes[Current->m_Flags >> 2];
        float Distance = Plane->Z * Center->Z + Plane->Y * Center->Y + Center->X * Plane->X + Plane->W;
        if (Distance - Radius < -0.01f)
        {
            if (Current->m_Flags & cFleshBSPNode::FLAG_BackIsLeaf)
            {
                Leaves[*Count] = Current->m_Back;
                (*Count)++;
            }
            else
                CollectInSphere(Center, Radius, Leaves, Count, Current->m_Back);
        }
        if (!(Distance + Radius > -0.01f))
            return;
        if (Current->m_Flags & cFleshBSPNode::FLAG_FrontIsLeaf)
        {
            Leaves[*Count] = Current->m_Front;
            (*Count)++;
            break;
        }
        Node = Current->m_Front;
    }
}

// FUNCTION: 0x10947430
const char* cFleshBSP::GetBspInfoTypeName(unsigned int Type)
{
    const char* Names[19] =
    {
        "BSP Nodes                ",
        "BSP Leaves               ",
        "BSP Polys                ",
        "BSP Planes               ",
        "BSP Rooms                ",
        "BSP Low Tris/Leaf        ",
        "BSP Low Shad Tris/Leaf   ",
        "BSP Avg Tris/Leaf        ",
        "BSP Avg Shad Tris/Leaf   ",
        "BSP Hi  Tris/Leaf        ",
        "BSP Hi  Shad Tris/Leaf   ",
        "BSP Low Objs/Leaf        ",
        "BSP Avg Objs/Leaf        ",
        "BSP Hi  Objs/Leaf        ",
        "BSP Runtime              ",
        "BSP Mesh                 ",
        "BSP sizeof(BContent)     ",
        "BSP sizeof(TriangleGroup)",
        "BSP Avg Triangle Group   ",
    };
    if (Type < 19)
        return Names[Type];
    return "<undefined bspinfo type>";
}

// FUNCTION: 0x10947500
const char* cFleshBSP::GetMemTypeName(unsigned int Type)
{
    const char* Names[2] = { "BSP Runtime", "BSP Mesh   " };
    if (Type < 2)
        return Names[Type];
    return "<undefined mem type>";
}

// FUNCTION: 0x109475E0 ??1cLeafObjects@@QAE@XZ

// FUNCTION: 0x109480B0
void cFleshBSP::Release()
{
    if (Unknown4C)
        delete[] Unknown4C;
    if (m_LeafGeometry)
        delete[] m_LeafGeometry;
    if (m_LeafObjects)
        delete[] m_LeafObjects;
    if (DAT_10f340f4)
    {
        delete[] DAT_10f340f4;
        DAT_10f340f4 = 0;
    }
    if (DAT_10f340fc)
    {
        delete DAT_10f340fc;
        DAT_10f340fc = 0;
    }
    if (DAT_10f340f8)
    {
        delete DAT_10f340f8;
        DAT_10f340f8 = 0;
    }
    DAT_10f34100 = 0;
}
