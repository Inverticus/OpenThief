#include "Game/Rendering/cMeshMaterial.h"

#include "Game/Core/cObjectArray.h"
#include "Game/Rendering/MeshName.h"

// FUNCTION: 0x10941F60
void cMeshMaterial::SetName(const char* Name)
{
    ReplaceName(m_Name, Name);
}

// FUNCTION: 0x10943240 ?SetCount@?$cObjectArray@UcMeshMaterial@@@@QAEXH@Z
// FUNCTION: 0x10943520 ??1?$cObjectArray@UcMeshMaterial@@@@QAE@XZ
template void cObjectArray<cMeshMaterial>::SetCount(int Count);
template cObjectArray<cMeshMaterial>::~cObjectArray();
