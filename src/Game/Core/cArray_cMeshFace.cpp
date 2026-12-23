#include "Game/Core/cArray.h"
#include "Game/Rendering/cMeshFace.h"

// FUNCTION: 0x10942D20 ?SetCount@?$cArray@UcMeshFace@@@@QAEXH@Z
// FUNCTION: 0x109435D0 ?Append@?$cArray@UcMeshFace@@@@QAEHABUcMeshFace@@@Z
template void cArray<cMeshFace>::SetCount(int Count);
template int cArray<cMeshFace>::Append(const cMeshFace& Item);
