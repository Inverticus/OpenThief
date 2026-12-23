#include "Game/Rendering/cRenderer.h"

#include "Game/Rendering/cCamera.h"
#include "Game/Rendering/cSceneObject.h"
#include "Game/Rendering/RenderOptions.h"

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
