#include "Game/Rendering/cShaderMgr.h"

#include "Game/Rendering/Direct3D8.h"

// FUNCTION: 0x1093EDB0
bool cShaderMgr::DeleteShaders()
{
    int Count = m_Shaders.m_Count;
    for (int i = 0; i < Count; i++)
    {
        if (m_Shaders[i].m_Handle)
        {
            if (m_Shaders[i].m_Type == TYPE_Vertex)
                GDirect3DDevice8->DeleteVertexShader(m_Shaders[i].m_Handle);
            else
                GDirect3DDevice8->DeletePixelShader(m_Shaders[i].m_Handle);
            m_Shaders[i].m_Handle = 0;
        }
    }
    return true;
}

// FUNCTION: 0x1093EE90 ?SetCount@?$cObjectArray@UcShaderEntry@@@@QAEXH@Z
// FUNCTION: 0x1093EFB0 ??1?$cObjectArray@UcShaderEntry@@@@QAE@XZ
// FUNCTION: 0x1093F140 ?Append@?$cObjectArray@UcShaderEntry@@@@QAEHABUcShaderEntry@@@Z
template class cObjectArray<cShaderEntry>;

// FUNCTION: 0x1093F090
unsigned long cShaderMgr::Find(const cString* Name, int Unknown, int Type)
{
    for (int i = 0; i < m_Shaders.m_Count; i++)
    {
        if (strcmp(*m_Shaders[i].m_Name, **Name) == 0 && m_Shaders[i].m_Type == Type &&
            m_Shaders[i].Unknown0C == Unknown)
            return m_Shaders[i].m_Handle;
    }
    return 0;
}
