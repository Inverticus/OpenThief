#include "Game/Rendering/cRenderer.h"

#include "Game/Rendering/cBinkMovie.h"
#include "Game/Rendering/cCamera.h"
#include "Game/Rendering/cD3DStateCache.h"
#include "Game/Rendering/cDiagnostic.h"
#include "Game/Rendering/cRenderTargetState.h"
#include "Game/Rendering/cSceneEmitter.h"
#include "Game/Rendering/cSceneObject.h"
#include "Game/Rendering/cScreenEffect.h"
#include "Game/Rendering/RenderOptions.h"
#include "Game/UI/cWindowManager.h"

enum
{
    ALL_CHANNELS = D3DCOLORWRITEENABLE_RED | D3DCOLORWRITEENABLE_GREEN | D3DCOLORWRITEENABLE_BLUE |
                   D3DCOLORWRITEENABLE_ALPHA
};

// FUNCTION: 0x10924D50
bool cRenderer::IsPassDrawn(int Pass)
{
    switch (Pass)
    {
    case PASS_Unknown4:
        if (!GWireframe && !DAT_10f2c728)
            return true;
        return false;
    case PASS_Unknown5:
        if (!GWireframe && !GFullBright)
            return true;
        return false;
    case PASS_Fog:
        if (GFogEnabled && !GWireframe && !GFullBright && !DAT_10f2c728)
            return true;
        return false;
    case PASS_Unknown7:
        if (!GWireframe && !GFullBright && !DAT_10f2c728)
            return true;
        return false;
    }
    return true;
}

// FUNCTION: 0x10924E80
void cRenderer::EndFrame(int Unknown)
{
    m_FrameCount++;
    GD3DStateCache->ResetMipmappedStages();
    GDirect3DDevice8->SetRenderState(D3DRS_STENCILENABLE, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_ALPHABLENDENABLE, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_ALPHATESTENABLE, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_ALPHAREF, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_SRCBLEND, D3DBLEND_ONE);
    GDirect3DDevice8->SetRenderState(D3DRS_DESTBLEND, D3DBLEND_ZERO);
    GDirect3DDevice8->SetRenderState(D3DRS_ZENABLE, 1);
    GDirect3DDevice8->SetRenderState(D3DRS_ZWRITEENABLE, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_ZFUNC, D3DCMP_LESSEQUAL);
    GDirect3DDevice8->SetRenderState(D3DRS_CULLMODE, D3DCULL_CCW);
    GDirect3DDevice8->SetRenderState(D3DRS_FILLMODE, D3DFILL_SOLID);
    GDirect3DDevice8->SetRenderState(D3DRS_COLORVERTEX, 1);
    GDirect3DDevice8->SetRenderState(D3DRS_TEXTUREFACTOR, 0);
    GDirect3DDevice8->SetRenderState(D3DRS_COLORWRITEENABLE, ALL_CHANNELS);
    if (!(m_Flags & FLAG_NoPresent))
    {
        GDirect3DDevice8->EndScene();
        GDirect3DDevice8->Present(0, 0, 0, 0);
    }
}

// FUNCTION: 0x10925060
void cRenderer::ClearLists()
{
    Unknown3C = 0;
    m_FrameCount = 0;
    m_CurrentCamera = 0;
    Unknown48 = 0;
    m_TextBatches.m_Count = 0;
    m_Outlines.m_Count = 0;
    m_DebugLines.m_Count = 0;
    cObjectArray<cRenderView>& Views = m_Views;
    for (int i = 0; i < Views.m_Count; i++)
    {
        cRenderView& View = Views[i];
        View.m_Objects.m_Count = 0;
        View.m_Lights.m_Count = 0;
        View.m_Emitters.m_Count = 0;
    }
}

// FUNCTION: 0x109250C0
void cRenderer::ShowViewObjects()
{
    for (int i = 0; i < m_Views.m_Count; i++)
    {
        cRenderView& View = m_Views[i];
        for (int j = 0; j < View.m_Objects.m_Count; j++)
        {
            View.m_Objects[j]->PrepareToDraw(m_DeltaTime);
            View.m_Objects[j]->m_Visible = true;
        }
    }
}

// FUNCTION: 0x10925190
bool cRenderer::EndPass(int Pass)
{
    if (IsPassDrawn(Pass))
    {
        GD3DStateCache->ResetPassStates(Pass);
        return true;
    }
    return false;
}

// FUNCTION: 0x109251C0
void cRenderer::BeginEffects(float DeltaTime)
{
    if (!GBlackScreen && !GPlayingMovie)
    {
        if (GRenderTargetScaling)
            UpdateRenderTargetScale();
        else
            GRenderTargetState->ApplyRenderTarget();
        m_DeltaTime = DeltaTime;
        for (int i = 0; i < m_Effects.m_Count; i++)
        {
            if (m_Effects[i]->m_IsShown)
                m_Effects[i]->BeginFrame(m_DeltaTime);
        }
    }
}

// FUNCTION: 0x10925230
void cRenderer::EndEffects()
{
    if (GBlackScreen || GPlayingMovie)
        return;
    GRenderTargetState->ApplyRenderTarget();
    for (int i = 0; i < m_Effects.m_Count; i++)
    {
        if (m_Effects[i]->m_IsShown)
            m_Effects[i]->EndFrame();
    }
}

// FUNCTION: 0x10925390
void cRenderer::ReleaseView(int View)
{
    if (View >= 0 && View < m_Views.m_Count)
    {
        if (m_Views[View].m_Users <= 0)
        {
            m_Views[View].m_Users = 0;
            return;
        }
        if (m_Views[View].m_Users == 1)
        {
            cCamera* Camera = m_Views[View].m_Camera;
            if (Camera)
            {
                delete Camera;
                m_Views[View].m_Camera = 0;
            }
        }
        m_Views[View].m_Users--;
    }
}

// FUNCTION: 0x10925410
cCamera* cRenderer::GetViewCamera(int View)
{
    if (View >= 0 && View < m_Views.m_Count)
        return m_Views[View].m_Camera;
    return 0;
}

// FUNCTION: 0x10925440
int cRenderer::GetViewFlags(int View)
{
    if (View >= 0 && View < m_Views.m_Count)
        return m_Views[View].m_Flags;
    return -1;
}

// FUNCTION: 0x10925470
void cRenderer::SetViewFlags(int View, int Flags)
{
    if (View >= 0 && View < m_Views.m_Count)
        m_Views[View].m_Flags = Flags;
}

// FUNCTION: 0x109254A0
void cRenderer::SetViewOrder(int View, int Order)
{
    if (View >= 0 && View < m_Views.m_Count)
        m_Views[View].m_Order = Order;
}

// FUNCTION: 0x109254D0
void cRenderer::SetViewAboveEffects(int View, bool AboveEffects)
{
    if (View >= 0 && View < m_Views.m_Count)
        m_Views[View].m_AboveEffects = AboveEffects;
}

// FUNCTION: 0x10925500
int cRenderer::GetDiagnosticCount()
{
    return m_Diagnostics.size();
}

// FUNCTION: 0x10925C60
bool cRenderer::AddEffect(cScreenEffect* Effect, bool AtEnd)
{
    for (int i = 0; i < m_Effects.m_Count; i++)
    {
        if (m_Effects[i] == Effect)
            return false;
    }
    if (AtEnd)
        m_Effects.Append(Effect);
    else
        m_Effects.Prepend(Effect);
    return true;
}

// FUNCTION: 0x10925CF0
void cRenderer::RemoveEffect(cScreenEffect* Effect)
{
    int Index = m_Effects.FindIndex(Effect);
    if (Index != -1)
        m_Effects.EraseSwap(Index);
}

// FUNCTION: 0x10925D50
void cRenderer::AddTextBatch(cTextBatch* Batch)
{
    m_TextBatches.Append(Batch);
}

// FUNCTION: 0x10925D80
void cRenderer::AddOutlines(cLineBatch* Outlines)
{
    m_Outlines.Append(Outlines);
}

// FUNCTION: 0x10925DB0
void cRenderer::AddDebugLines(Class_10953EC0* Line)
{
    m_DebugLines.Append(Line);
}

// FUNCTION: 0x10925DE0
void cRenderer::AddViewObject(int View, cSceneObject* Object)
{
    cRenderView& Shown = m_Views[View];
    if (Object)
    {
        for (int i = 0; i < Shown.m_Objects.m_Count; i++)
        {
            if (Shown.m_Objects[i] == Object)
                return;
        }
        Shown.m_Objects.Append(Object);
        Object->m_Visible = true;
    }
}

// FUNCTION: 0x10925E40
void cRenderer::AddViewLight(int View, cSceneLight* Light)
{
    cRenderView& Shown = m_Views[View];
    if (Light)
    {
        for (int i = 0; i < Shown.m_Lights.m_Count; i++)
        {
            if (Shown.m_Lights[i] == Light)
                return;
        }
        Shown.m_Lights.Append(Light);
    }
}

// FUNCTION: 0x10925EA0
void cRenderer::AddViewEmitter(int View, cSceneEmitter* Emitter)
{
    cRenderView& Shown = m_Views[View];
    if (Emitter)
    {
        for (int i = 0; i < Shown.m_Emitters.m_Count; i++)
        {
            if (Shown.m_Emitters[i] == Emitter)
                return;
        }
        Emitter->m_ViewFlags |= cSceneEmitter::VIEWFLAG_InView;
        Emitter->m_View = View;
        Shown.m_Emitters.Append(Emitter);
    }
}

// FUNCTION: 0x10925F10
void cRenderer::AddVisibleEmitter(cSceneEmitter* Emitter)
{
    m_VisibleEmitters.AppendUnique(Emitter);
}

// FUNCTION: 0x10925F60
void cRenderer::RemoveVisibleEmitter(cSceneEmitter* Emitter)
{
    int Index = m_VisibleEmitters.FindIndex(Emitter);
    if (Index != -1)
        m_VisibleEmitters.EraseSwap(Index);
}

// FUNCTION: 0x10925FC0
cRefPtr<cDiagnostic> cRenderer::GetDiagnostic(int Index)
{
    return m_Diagnostics[Index];
}

// FUNCTION: 0x10926230
bool cRenderer::AddVisibleObject(cSceneObject* Object)
{
    if (Object->m_State != 0)
    {
        Object->m_Visible = false;
        return false;
    }
    Object->m_Visible = true;
    if (Object->m_Kind == cSceneNode::KIND_Emitter)
    {
        cSceneEmitter* Emitter = (cSceneEmitter*)Object;
        if (!(Emitter->m_ViewFlags & cSceneEmitter::VIEWFLAG_InView))
            AddVisibleEmitter(Emitter);
        return true;
    }
    for (int i = 0; i < m_VisibleObjects.m_Count; i++)
    {
        if (m_VisibleObjects[i] == Object)
            return false;
    }
    m_VisibleObjects.Append(Object);
    return true;
}

// FUNCTION: 0x109283D0
void cRenderer::RemoveDiagnosticAt(int Index)
{
    std::vector<cRefPtr<cDiagnostic> >::iterator It = m_Diagnostics.begin();
    for (int i = 0; i < Index; i++)
        ++It;
    m_Diagnostics.erase(It);
}

// FUNCTION: 0x10928400
void cRenderer::RemoveDiagnostic(cRefPtr<cDiagnostic> Diagnostic)
{
    for (std::vector<cRefPtr<cDiagnostic> >::iterator It = m_Diagnostics.begin(); It != m_Diagnostics.end(); ++It)
    {
        if (*It == Diagnostic)
        {
            m_Diagnostics.erase(It);
            return;
        }
    }
}

// FUNCTION: 0x1092FDD0
int GetSceneDrawCount()
{
    return GSceneDrawCount;
}

// The compiler writes these out for the arrays of the renderer.
// FUNCTION: 0x10926020 ?SetCount@?$cObjectArray@UcRenderView@@@@QAEXH@Z
// FUNCTION: 0x109262B0 ??1?$cObjectArray@UcRenderView@@@@QAE@XZ
// FUNCTION: 0x10931F10 ?CopyFrom@?$cObjectArray@UcRenderView@@@@QAEXABV1@@Z
template class cObjectArray<cRenderView>;
