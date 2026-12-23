#ifndef GAME_RENDERING_DIRECT3D_H
#define GAME_RENDERING_DIRECT3D_H

#include "Game/Core/Matrix.h"
#include "Game/Rendering/Direct3D8.h"
#include "Game/Rendering/cD3DStateCache.h"

extern D3DPOOL GResourcePool;           // 0x10EFEFBC, D3DPOOL_MANAGED: what buffers and textures are made in

void SetWorldTransform(FMatrix* Transform);
// Stream 0 and the indices, both through GD3DStateCache.
void SetStreamAndIndices(IDirect3DVertexBuffer8* Vertices, unsigned int Stride, IDirect3DIndexBuffer8* Indices);

#endif // GAME_RENDERING_DIRECT3D_H
