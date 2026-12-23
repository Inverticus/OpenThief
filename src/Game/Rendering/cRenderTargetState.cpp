#include "Game/Rendering/cRenderTargetState.h"

#include <string.h>

#include "Game/Core/Memory.h"
#include "Game/Rendering/cD3DStateCache.h"

// FUNCTION: 0x109241E0 ?SetTexture@cD3DStateCache@@QAEXHPAVIDirect3DBaseTexture8@@@Z

// FUNCTION: 0x10924210
void cRenderTargetState::SetViewport(const D3DVIEWPORT8& Viewport)
{
    m_Viewport = Viewport;
    GD3DStateCache->m_Viewport = Viewport;
}

// FUNCTION: 0x10924270
void cRenderTargetState::ReleaseSurfaces()
{
    if (m_RenderTarget)
    {
        m_RenderTarget->Release();
        m_RenderTarget = 0;
    }
    if (m_DepthStencil)
    {
        m_DepthStencil->Release();
        m_DepthStencil = 0;
    }
    for (int i = 0; i < TARGET_Count; i++)
    {
        if (m_Targets[i].m_Texture)
        {
            m_Targets[i].m_Texture->Release();
            m_Targets[i].m_Texture = 0;
        }
        if (m_Targets[i].m_DepthSurface)
        {
            m_Targets[i].m_DepthSurface->Release();
            m_Targets[i].m_DepthSurface = 0;
        }
        if (m_Targets[i].m_DepthTexture)
        {
            m_Targets[i].m_DepthTexture->Release();
            m_Targets[i].m_DepthTexture = 0;
        }
    }
}

// FUNCTION: 0x109242E0
void cRenderTargetState::SetMultiSample(int MultiSample)
{
    if (MultiSample > 0)
    {
        if (!m_Targets[0].m_DepthSurface)
        {
            D3DSURFACE_DESC Desc;
            memset(&Desc, 0, sizeof(Desc));
            m_DepthStencil->GetDesc(&Desc);
            m_Device->CreateDepthStencilSurface(m_Targets[0].m_Width, m_Targets[0].m_Height, Desc.Format, 0,
                                                &m_Targets[0].m_DepthSurface);
        }
    }
    else if (m_Targets[0].m_DepthSurface)
    {
        m_Targets[0].m_DepthSurface->Release();
        m_Targets[0].m_DepthSurface = 0;
    }
}

// FUNCTION: 0x10924370
void cRenderTargetState::DrawTarget(int Target)
{
    cQuadTexture Texture = { 0, 0, 1.0f, 1.0f };
    if (Target != TARGET_BackBuffer && m_Targets[Target].m_Surfaces)
    {
        Texture.m_Width = m_Targets[Target].m_Width;
        Texture.m_Height = m_Targets[Target].m_Height;
        m_Quad.Draw(m_Camera, &Texture, 0);
    }
}

// FUNCTION: 0x109243D0
void cRenderTargetState::DrawTexture(const cQuadTexture* Texture)
{
    m_Quad.Draw(m_Camera, Texture, 0);
}

// FUNCTION: 0x109243F0
void cRenderTargetState::ApplyRenderTarget()
{
    if (!m_Device)
        return;
    if (m_RenderTarget && m_DepthStencil && m_Target != TARGET_BackBuffer)
        m_Device->SetRenderTarget(m_RenderTarget, m_DepthStencil);
    m_Device->SetRenderState(D3DRS_MULTISAMPLEANTIALIAS, 1);
    if (m_Target != TARGET_BackBuffer)
        GD3DStateCache->ApplyViewport();
    m_Target = TARGET_BackBuffer;
}

// FUNCTION: 0x10924450
void cRenderTargetState::SetTexture(int Stage, int Target)
{
    if (Target != TARGET_BackBuffer && (m_Targets[Target].m_Surfaces & cRenderTarget::SURFACE_Color))
    {
        if (m_Targets[Target].m_Texture)
            GD3DStateCache->SetTexture(Stage, m_Targets[Target].m_Texture);
        else
            GD3DStateCache->SetTexture(Stage, 0);
    }
}

// FUNCTION: 0x10924A00
cRenderTargetState::cRenderTargetState()
{
    GRenderTargetState = this;
    m_Initialized = false;
    m_Device = 0;
    m_RenderTarget = 0;
    m_DepthStencil = 0;
    m_Camera = 0;
    Unknown10 = 0;
    m_Target = TARGET_BackBuffer;
}

// FUNCTION: 0x10924A90
void cRenderTargetState::Release()
{
    ApplyRenderTarget();
    if (m_RenderTarget)
    {
        m_RenderTarget->Release();
        m_RenderTarget = 0;
    }
    if (m_DepthStencil)
    {
        m_DepthStencil->Release();
        m_DepthStencil = 0;
    }
    if (m_Device)
    {
        m_Device->Release();
        m_Device = 0;
    }
    Unknown10 = 0;
    m_Initialized = false;
    m_Target = TARGET_BackBuffer;
}

// FUNCTION: 0x10924AE0
bool cRenderTargetState::CreateFirstTarget()
{
    EnterMemoryScope();
    m_Targets[0].Init(true, false, 0xFF000000);
    bool Created = CreateTarget(cRenderTarget::SURFACE_Color, 0, 0, D3DFMT_UNKNOWN, &m_Targets[0]);
    LeaveMemoryScope();
    return Created;
}

// FUNCTION: 0x10924B30
bool cRenderTargetState::SetTarget(int Target, bool Clear)
{
    if (Target != TARGET_BackBuffer && m_Targets[Target].m_Surfaces)
    {
        if (BindTarget(&m_Targets[Target], Clear))
            m_Target = Target;
    }
    return false;
}

// FUNCTION: 0x10924B70
cRenderTargetState::~cRenderTargetState()
{
    Release();
}

// FUNCTION: 0x10924BE0
bool cRenderTargetState::Initialize(IDirect3DDevice8* Device)
{
    if (!m_Initialized)
    {
        m_Device = Device;
        m_Device->AddRef();
        m_Target = TARGET_BackBuffer;
        if (!m_Quad.Init(0))
            return false;
        m_Device->GetViewport(&m_Viewport);
        m_Device->GetRenderTarget(&m_RenderTarget);
        m_Device->GetDepthStencilSurface(&m_DepthStencil);
        CreateFirstTarget();
        m_Initialized = true;
    }
    return true;
}

// FUNCTION: 0x10924C60
void cRenderTargetState::Refresh()
{
    m_Device->GetViewport(&m_Viewport);
    m_Device->GetRenderTarget(&m_RenderTarget);
    m_Device->GetDepthStencilSurface(&m_DepthStencil);
    CreateFirstTarget();
}

// FUNCTION: 0x109249F0 ??1cRenderTargetStateInstance@@QAE@XZ
