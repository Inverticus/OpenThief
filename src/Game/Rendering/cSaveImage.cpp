#include "Game/Rendering/cSaveImage.h"
#include "Game/Core/Memory.h"
#include "Game/Rendering/D3DX.h"
#include "Game/Rendering/cRenderTargetState.h"

// FUNCTION: 0x10934D60
cSaveImage::cSaveImage()
{
    m_Surface = 0;
    EnterMemoryScope();
    GDirect3DDevice8->CreateImageSurface(SIZE, SIZE, D3DFMT_X8R8G8B8, &m_Surface);
    LeaveMemoryScope();
}

// FUNCTION: 0x10934DB0
cSaveImage::~cSaveImage()
{
    if (m_Surface)
    {
        m_Surface->Release();
        m_Surface = 0;
    }
}

// FUNCTION: 0x10934DD0
int cSaveImage::GetSize()
{
    return SIZE;
}

// FUNCTION: 0x10934DE0
void cSaveImage::Capture()
{
    IDirect3DSurface8* Source = GRenderTargetState->m_RenderTarget;
    EnterMemoryScope();
    tagRECT Area;
    Area.right = SIZE;
    Area.bottom = SIZE;
    Area.left = 0;
    Area.top = 0;
    D3DXLoadSurfaceFromSurface(m_Surface, 0, 0, Source, 0, &Area, D3DX_FILTER_NONE, 0);
    LeaveMemoryScope();
}
