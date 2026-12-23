#include "Game/World/cMembraneHighlighter.h"

#include "Game/Core/cString.h"
#include "Game/Rendering/cMaterialLibrary.h"

// FUNCTION: 0x10ABB8F0
cMembraneHighlighter::~cMembraneHighlighter()
{
}

// FUNCTION: 0x10ABB900
void cMembraneHighlighter::FindMaterials()
{
    if (m_Materials.m_Count == 0)
    {
        for (int i = 0; i < 16; i++)
        {
            cString Name = FormatString("MetaselectionFrob_M%03d", i + 1);
            m_Materials.Append(DAT_10f323fc->LoadMaterial(&Name, 0, 0));
        }
    }
}
