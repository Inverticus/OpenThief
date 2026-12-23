#include "Game/Rendering/cMeshTriangle.h"

#include "Game/Core/cObjectArray.h"
#include "Game/Rendering/MeshName.h"

// FUNCTION: 0x10941EB0
void cMeshTriangle::SetMaterialName(const char* Name)
{
    ReplaceName(m_MaterialName, Name);
}

// FUNCTION: 0x10943350 ?SetCount@?$cObjectArray@UcMeshTriangle@@@@QAEXH@Z
// FUNCTION: 0x10943560 ??1?$cObjectArray@UcMeshTriangle@@@@QAE@XZ
// FUNCTION: 0x10946110 ?Append@?$cObjectArray@UcMeshTriangle@@@@QAEHABUcMeshTriangle@@@Z
template class cObjectArray<cMeshTriangle>;
