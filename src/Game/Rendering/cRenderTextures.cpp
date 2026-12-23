#include "Game/Rendering/cRenderTextures.h"

#include "Game/Core/FileReading.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cResourceManager.h"
#include "Game/Rendering/D3DX.h"
#include "Game/Rendering/Direct3D.h"

// FUNCTION: 0x1093E550
void cRenderTextures::Release()
{
    if (m_NormalizationCube)
    {
        m_NormalizationCube->Release();
        m_NormalizationCube = 0;
    }
    if (m_FogTexture)
    {
        m_FogTexture->Release();
        m_FogTexture = 0;
    }
    m_Loaded = false;
}

// FUNCTION: 0x1093E930
cRenderTextures::cRenderTextures()
{
    DAT_10f340ac = this;
    m_NormalizationCube = 0;
    m_FogTexture = 0;
    m_Loaded = false;
    DAT_10f340b0 = this;
}

// FUNCTION: 0x1093E9B0
bool cRenderTextures::LoadCubeTexture(const cString& Name)
{
    void* Data;
    cString Path;
    int Size;
    if (m_NormalizationCube)
    {
        m_NormalizationCube->Release();
        m_NormalizationCube = 0;
    }
    GetResourceManager()->FindFile(*Name, RESTYPE_Texture, &Path, 1);
    if (LocateFile(*Path, &Size, 0, 0))
    {
        Data = 0;
        ReadLocatedFile(&Data);
        if (Data)
        {
            EnterMemoryScope();
            long Result = D3DXCreateCubeTextureFromFileInMemoryEx(GDirect3DDevice8, Data, Size, -1, 1, 0,
                D3DFMT_X8R8G8B8, GResourcePool, 1, 1, 0, 0, 0, &m_NormalizationCube);
            LeaveMemoryScope();
            FreeFileData(&Data);
            if (!Result)
                return true;
        }
    }
    return false;
}
