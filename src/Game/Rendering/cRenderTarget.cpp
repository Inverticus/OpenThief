#include "Game/Rendering/cRenderTarget.h"

// FUNCTION: 0x1094D950
cRenderTarget::cRenderTarget()
{
    m_Surfaces = 0;
    m_Width = 0;
    m_Height = 0;
    m_Color = 0xFF000000;
    m_ClearColor = true;
    m_ClearDepth = false;
    m_Texture = 0;
    m_DepthTexture = 0;
    m_DepthSurface = 0;
    m_UsesDepth = true;
}

// FUNCTION: 0x1094D980
void cRenderTarget::Init(bool ClearColor, bool ClearDepth, unsigned long Color)
{
    m_Color = Color;
    m_ClearColor = ClearColor;
    m_ClearDepth = ClearDepth;
    m_Height = m_Width = 0;
}

// FUNCTION: 0x1094D9A0
cRenderTarget::~cRenderTarget()
{
    m_Surfaces = 0;
    m_Width = 0;
    m_Height = 0;
    m_Color = 0xFF000000;
    if (m_Texture)
    {
        m_Texture->Release();
        m_Texture = 0;
    }
    if (m_DepthTexture)
    {
        m_DepthTexture->Release();
        m_DepthTexture = 0;
    }
    if (m_DepthSurface)
    {
        m_DepthSurface->Release();
        m_DepthSurface = 0;
    }
}
