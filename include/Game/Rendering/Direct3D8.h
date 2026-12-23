#ifndef GAME_RENDERING_DIRECT3D8_H
#define GAME_RENDERING_DIRECT3D8_H

// The part of Microsoft's d3d8.h that the game uses, with the names it has there.

#include "Game/Core/Matrix.h"

struct D3DADAPTER_IDENTIFIER8;
struct D3DCAPS8;
struct D3DCLIPSTATUS8;
struct D3DDEVICE_CREATION_PARAMETERS;
struct D3DDISPLAYMODE;
struct D3DGAMMARAMP;
struct D3DINDEXBUFFER_DESC;
struct D3DLIGHT8;
struct D3DLINEPATCH_INFO;
struct D3DPRESENT_PARAMETERS;
struct D3DRASTER_STATUS;
struct D3DRECT;
struct D3DRECTPATCH_INFO;
struct D3DTRIPATCH_INFO;
struct D3DVERTEXBUFFER_DESC;
struct D3DVOLUME_DESC;
struct RGNDATA;
struct tagPALETTEENTRY;
struct tagPOINT;
struct _GUID;
class IDirect3D8;
class IDirect3DBaseTexture8;
class IDirect3DCubeTexture8;
class IDirect3DDevice8;
class IDirect3DIndexBuffer8;
class IDirect3DSurface8;
class IDirect3DSwapChain8;
class IDirect3DTexture8;
class IDirect3DVertexBuffer8;
class IDirect3DVolumeTexture8;

// The RECT of windows.h.
struct tagRECT
{
    long left;
    long top;
    long right;
    long bottom;
};

enum D3DTRANSFORMSTATETYPE
{
    D3DTS_VIEW = 2,
    D3DTS_PROJECTION = 3,
    D3DTS_TEXTURE0 = 16,
    D3DTS_TEXTURE1 = 17,
    D3DTS_TEXTURE2 = 18,
    D3DTS_TEXTURE3 = 19,
    D3DTS_WORLD = 256
};

enum D3DRENDERSTATETYPE
{
    D3DRS_ZENABLE = 7,
    D3DRS_FILLMODE = 8,
    D3DRS_SHADEMODE = 9,
    D3DRS_ZWRITEENABLE = 14,
    D3DRS_ALPHATESTENABLE = 15,
    D3DRS_LASTPIXEL = 16,
    D3DRS_SRCBLEND = 19,
    D3DRS_DESTBLEND = 20,
    D3DRS_CULLMODE = 22,
    D3DRS_ZFUNC = 23,
    D3DRS_ALPHAREF = 24,
    D3DRS_ALPHAFUNC = 25,
    D3DRS_DITHERENABLE = 26,
    D3DRS_ALPHABLENDENABLE = 27,
    D3DRS_FOGENABLE = 28,
    D3DRS_SPECULARENABLE = 29,
    D3DRS_FOGCOLOR = 34,
    D3DRS_FOGTABLEMODE = 35,
    D3DRS_FOGSTART = 36,
    D3DRS_FOGEND = 37,
    D3DRS_FOGDENSITY = 38,
    D3DRS_EDGEANTIALIAS = 40,
    D3DRS_ZBIAS = 47,
    D3DRS_RANGEFOGENABLE = 48,
    D3DRS_STENCILENABLE = 52,
    D3DRS_STENCILFAIL = 53,
    D3DRS_STENCILZFAIL = 54,
    D3DRS_STENCILPASS = 55,
    D3DRS_STENCILFUNC = 56,
    D3DRS_STENCILREF = 57,
    D3DRS_STENCILMASK = 58,
    D3DRS_STENCILWRITEMASK = 59,
    D3DRS_TEXTUREFACTOR = 60,
    D3DRS_WRAP0 = 128,                  // one for each of eight texture coordinates
    D3DRS_CLIPPING = 136,
    D3DRS_LIGHTING = 137,
    D3DRS_AMBIENT = 139,
    D3DRS_FOGVERTEXMODE = 140,
    D3DRS_COLORVERTEX = 141,
    D3DRS_LOCALVIEWER = 142,
    D3DRS_NORMALIZENORMALS = 143,
    D3DRS_MULTISAMPLEANTIALIAS = 161,
    D3DRS_COLORWRITEENABLE = 168,
    D3DRS_BLENDOP = 171
};

enum D3DSTENCILOP
{
    D3DSTENCILOP_KEEP = 1,
    D3DSTENCILOP_ZERO = 2,
    D3DSTENCILOP_REPLACE = 3,
    D3DSTENCILOP_INCRSAT = 4,
    D3DSTENCILOP_DECRSAT = 5,
    D3DSTENCILOP_INVERT = 6,
    D3DSTENCILOP_INCR = 7,
    D3DSTENCILOP_DECR = 8
};

enum D3DFILLMODE
{
    D3DFILL_POINT = 1,
    D3DFILL_WIREFRAME = 2,
    D3DFILL_SOLID = 3
};

enum D3DSHADEMODE
{
    D3DSHADE_FLAT = 1,
    D3DSHADE_GOURAUD = 2
};

enum D3DCULL
{
    D3DCULL_NONE = 1,
    D3DCULL_CW = 2,
    D3DCULL_CCW = 3
};

enum D3DBLEND
{
    D3DBLEND_ZERO = 1,
    D3DBLEND_ONE = 2,
    D3DBLEND_SRCCOLOR = 3,
    D3DBLEND_INVSRCCOLOR = 4,
    D3DBLEND_SRCALPHA = 5,
    D3DBLEND_INVSRCALPHA = 6,
    D3DBLEND_DESTALPHA = 7,
    D3DBLEND_INVDESTALPHA = 8,
    D3DBLEND_DESTCOLOR = 9,
    D3DBLEND_INVDESTCOLOR = 10
};

enum D3DCMPFUNC
{
    D3DCMP_NEVER = 1,
    D3DCMP_LESS = 2,
    D3DCMP_EQUAL = 3,
    D3DCMP_LESSEQUAL = 4,
    D3DCMP_GREATER = 5,
    D3DCMP_NOTEQUAL = 6,
    D3DCMP_GREATEREQUAL = 7,
    D3DCMP_ALWAYS = 8
};

enum D3DTEXTURESTAGESTATETYPE
{
    D3DTSS_COLOROP = 1,
    D3DTSS_COLORARG1 = 2,
    D3DTSS_COLORARG2 = 3,
    D3DTSS_ALPHAOP = 4,
    D3DTSS_ALPHAARG1 = 5,
    D3DTSS_ALPHAARG2 = 6,
    D3DTSS_TEXCOORDINDEX = 11,
    D3DTSS_ADDRESSU = 13,
    D3DTSS_ADDRESSV = 14,
    D3DTSS_BORDERCOLOR = 15,
    D3DTSS_MAGFILTER = 16,
    D3DTSS_MINFILTER = 17,
    D3DTSS_MIPFILTER = 18,
    D3DTSS_MIPMAPLODBIAS = 19,
    D3DTSS_MAXMIPLEVEL = 20,
    D3DTSS_MAXANISOTROPY = 21,
    D3DTSS_TEXTURETRANSFORMFLAGS = 24,
    D3DTSS_ADDRESSW = 25
};

enum D3DTEXTUREOP
{
    D3DTOP_DISABLE = 1,
    D3DTOP_SELECTARG1 = 2,
    D3DTOP_SELECTARG2 = 3,
    D3DTOP_MODULATE = 4,
    D3DTOP_MODULATE2X = 5,
    D3DTOP_MODULATE4X = 6,
    D3DTOP_ADD = 7
};

enum D3DTEXTUREADDRESS
{
    D3DTADDRESS_WRAP = 1,
    D3DTADDRESS_MIRROR = 2,
    D3DTADDRESS_CLAMP = 3,
    D3DTADDRESS_BORDER = 4
};

enum D3DTEXTUREFILTERTYPE
{
    D3DTEXF_NONE = 0,
    D3DTEXF_POINT = 1,
    D3DTEXF_LINEAR = 2,
    D3DTEXF_ANISOTROPIC = 3
};

enum D3DTEXTURETRANSFORMFLAGS
{
    D3DTTFF_DISABLE = 0,
    D3DTTFF_COUNT2 = 2,
    D3DTTFF_COUNT3 = 3,
    D3DTTFF_COUNT4 = 4,
    D3DTTFF_PROJECTED = 256
};

enum D3DPRIMITIVETYPE
{
    D3DPT_POINTLIST = 1,
    D3DPT_LINELIST = 2,
    D3DPT_LINESTRIP = 3,
    D3DPT_TRIANGLELIST = 4,
    D3DPT_TRIANGLESTRIP = 5,
    D3DPT_TRIANGLEFAN = 6
};

enum D3DFORMAT
{
    D3DFMT_UNKNOWN = 0,
    D3DFMT_R8G8B8 = 20,
    D3DFMT_A8R8G8B8 = 21,
    D3DFMT_X8R8G8B8 = 22,
    D3DFMT_R5G6B5 = 23,
    D3DFMT_X1R5G5B5 = 24,
    D3DFMT_A1R5G5B5 = 25,
    D3DFMT_A4R4G4B4 = 26,
    D3DFMT_D16_LOCKABLE = 70,
    D3DFMT_D24S8 = 75,
    D3DFMT_D24X8 = 77,
    D3DFMT_D16 = 80,
    D3DFMT_INDEX16 = 101,
    D3DFMT_INDEX32 = 102
};

enum D3DPOOL
{
    D3DPOOL_DEFAULT = 0,
    D3DPOOL_MANAGED = 1,
    D3DPOOL_SYSTEMMEM = 2
};

// Flags and constants that are macros in d3d8.h.
enum
{
    D3DCLEAR_TARGET = 1,
    D3DCLEAR_ZBUFFER = 2,
    D3DCLEAR_STENCIL = 4,

    D3DCOLORWRITEENABLE_RED = 1,
    D3DCOLORWRITEENABLE_GREEN = 2,
    D3DCOLORWRITEENABLE_BLUE = 4,
    D3DCOLORWRITEENABLE_ALPHA = 8,

    D3DFVF_XYZ = 0x002,                 // also the handle of the fixed function "shader"
    D3DFVF_XYZRHW = 0x004,
    D3DFVF_NORMAL = 0x010,
    D3DFVF_DIFFUSE = 0x040,
    D3DFVF_SPECULAR = 0x080,
    D3DFVF_TEX1 = 0x100,
    D3DFVF_TEX2 = 0x200,

    D3DLOCK_READONLY = 0x0010,
    D3DLOCK_NOSYSLOCK = 0x0800,
    D3DLOCK_NOOVERWRITE = 0x1000,
    D3DLOCK_DISCARD = 0x2000,

    D3DTA_DIFFUSE = 0,
    D3DTA_CURRENT = 1,
    D3DTA_TEXTURE = 2,
    D3DTA_TFACTOR = 3,
    D3DTA_SPECULAR = 4,

    D3DUSAGE_RENDERTARGET = 0x001,
    D3DUSAGE_DEPTHSTENCIL = 0x002,
    D3DUSAGE_WRITEONLY = 0x008,
    D3DUSAGE_DYNAMIC = 0x200,

    D3DWRAPCOORD_0 = 1,
    D3DWRAPCOORD_1 = 2,
    D3DWRAPCOORD_2 = 4,
    D3DWRAPCOORD_3 = 8
};

#define D3DCOLOR_ARGB(a, r, g, b) \
    ((unsigned long)((((a) & 0xFF) << 24) | (((r) & 0xFF) << 16) | (((g) & 0xFF) << 8) | ((b) & 0xFF)))
#define D3DCOLOR_COLORVALUE(r, g, b, a) \
    D3DCOLOR_ARGB((unsigned long)((a) * 255.0f), (unsigned long)((r) * 255.0f), \
                  (unsigned long)((g) * 255.0f), (unsigned long)((b) * 255.0f))

struct D3DCOLORVALUE
{
    float r;
    float g;
    float b;
    float a;
};

struct D3DMATERIAL8
{
    D3DCOLORVALUE Diffuse;
    D3DCOLORVALUE Ambient;
    D3DCOLORVALUE Specular;
    D3DCOLORVALUE Emissive;
    float Power;
};

struct D3DVIEWPORT8
{
    unsigned long X;
    unsigned long Y;
    unsigned long Width;
    unsigned long Height;
    float MinZ;
    float MaxZ;
};

struct D3DSURFACE_DESC
{
    D3DFORMAT Format;
    int Type;                           // D3DRESOURCETYPE
    unsigned long Usage;
    D3DPOOL Pool;
    unsigned int Size;
    int MultiSampleType;                // D3DMULTISAMPLE_TYPE
    unsigned int Width;
    unsigned int Height;
};

struct D3DLOCKED_RECT
{
    int Pitch;
    void* pBits;
};

class IDirect3DUnknown8 // IUnknown
{
public:
    virtual long __stdcall QueryInterface(const _GUID& Id, void** Object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};

class IDirect3DResource8 : public IDirect3DUnknown8
{
public:
    virtual long __stdcall GetDevice(IDirect3DDevice8** Device) = 0;
    virtual long __stdcall SetPrivateData(const _GUID& Id, const void* Data, unsigned long Size, unsigned long Flags) = 0;
    virtual long __stdcall GetPrivateData(const _GUID& Id, void* Data, unsigned long* Size) = 0;
    virtual long __stdcall FreePrivateData(const _GUID& Id) = 0;
    virtual unsigned long __stdcall SetPriority(unsigned long Priority) = 0;
    virtual unsigned long __stdcall GetPriority() = 0;
    virtual void __stdcall PreLoad() = 0;
    virtual int __stdcall GetType() = 0;
};

class IDirect3DBaseTexture8 : public IDirect3DResource8
{
public:
    virtual unsigned long __stdcall SetLOD(unsigned long Level) = 0;
    virtual unsigned long __stdcall GetLOD() = 0;
    virtual unsigned long __stdcall GetLevelCount() = 0;
};

class IDirect3DTexture8 : public IDirect3DBaseTexture8
{
public:
    virtual long __stdcall GetLevelDesc(unsigned int Level, D3DSURFACE_DESC* Desc) = 0;
    virtual long __stdcall GetSurfaceLevel(unsigned int Level, IDirect3DSurface8** Surface) = 0;
    virtual long __stdcall LockRect(unsigned int Level, D3DLOCKED_RECT* Locked, const tagRECT* Rect, unsigned long Flags) = 0;
    virtual long __stdcall UnlockRect(unsigned int Level) = 0;
    virtual long __stdcall AddDirtyRect(const tagRECT* Rect) = 0;
};

class IDirect3DCubeTexture8 : public IDirect3DBaseTexture8 // its own methods are not declared
{
};

class IDirect3DVertexBuffer8 : public IDirect3DResource8
{
public:
    virtual long __stdcall Lock(unsigned int Offset, unsigned int Size, unsigned char** Data, unsigned long Flags) = 0;
    virtual long __stdcall Unlock() = 0;
    virtual long __stdcall GetDesc(D3DVERTEXBUFFER_DESC* Desc) = 0;
};

class IDirect3DIndexBuffer8 : public IDirect3DResource8
{
public:
    virtual long __stdcall Lock(unsigned int Offset, unsigned int Size, unsigned char** Data, unsigned long Flags) = 0;
    virtual long __stdcall Unlock() = 0;
    virtual long __stdcall GetDesc(D3DINDEXBUFFER_DESC* Desc) = 0;
};

class IDirect3DSurface8 : public IDirect3DUnknown8
{
public:
    virtual long __stdcall GetDevice(IDirect3DDevice8** Device) = 0;
    virtual long __stdcall SetPrivateData(const _GUID& Id, const void* Data, unsigned long Size, unsigned long Flags) = 0;
    virtual long __stdcall GetPrivateData(const _GUID& Id, void* Data, unsigned long* Size) = 0;
    virtual long __stdcall FreePrivateData(const _GUID& Id) = 0;
    virtual long __stdcall GetContainer(const _GUID& Id, void** Container) = 0;
    virtual long __stdcall GetDesc(D3DSURFACE_DESC* Desc) = 0;
    virtual long __stdcall LockRect(D3DLOCKED_RECT* Locked, const tagRECT* Rect, unsigned long Flags) = 0;
    virtual long __stdcall UnlockRect() = 0;
};

// Matrices are D3DMATRIX in d3d8.h; FMatrix has the same sixteen floats.
class IDirect3DDevice8 : public IDirect3DUnknown8
{
public:
    virtual long __stdcall TestCooperativeLevel() = 0;
    virtual unsigned int __stdcall GetAvailableTextureMem() = 0;
    virtual long __stdcall ResourceManagerDiscardBytes(unsigned long Bytes) = 0;
    virtual long __stdcall GetDirect3D(IDirect3D8** Direct3D) = 0;
    virtual long __stdcall GetDeviceCaps(D3DCAPS8* Caps) = 0;
    virtual long __stdcall GetDisplayMode(D3DDISPLAYMODE* Mode) = 0;
    virtual long __stdcall GetCreationParameters(D3DDEVICE_CREATION_PARAMETERS* Parameters) = 0;
    virtual long __stdcall SetCursorProperties(unsigned int HotSpotX, unsigned int HotSpotY, IDirect3DSurface8* Bitmap) = 0;
    virtual void __stdcall SetCursorPosition(int X, int Y, unsigned long Flags) = 0;
    virtual int __stdcall ShowCursor(int Show) = 0;
    virtual long __stdcall CreateAdditionalSwapChain(D3DPRESENT_PARAMETERS* Parameters, IDirect3DSwapChain8** SwapChain) = 0;
    virtual long __stdcall Reset(D3DPRESENT_PARAMETERS* Parameters) = 0;
    virtual long __stdcall Present(const tagRECT* SourceRect, const tagRECT* DestRect, void* DestWindow,
                                   const RGNDATA* DirtyRegion) = 0;
    virtual long __stdcall GetBackBuffer(unsigned int Index, int Type, IDirect3DSurface8** BackBuffer) = 0;
    virtual long __stdcall GetRasterStatus(D3DRASTER_STATUS* Status) = 0;
    virtual void __stdcall SetGammaRamp(unsigned long Flags, const D3DGAMMARAMP* Ramp) = 0;
    virtual void __stdcall GetGammaRamp(D3DGAMMARAMP* Ramp) = 0;
    virtual long __stdcall CreateTexture(unsigned int Width, unsigned int Height, unsigned int Levels, unsigned long Usage,
                                         D3DFORMAT Format, D3DPOOL Pool, IDirect3DTexture8** Texture) = 0;
    virtual long __stdcall CreateVolumeTexture(unsigned int Width, unsigned int Height, unsigned int Depth, unsigned int Levels,
                                               unsigned long Usage, D3DFORMAT Format, D3DPOOL Pool,
                                               IDirect3DVolumeTexture8** Texture) = 0;
    virtual long __stdcall CreateCubeTexture(unsigned int EdgeLength, unsigned int Levels, unsigned long Usage,
                                             D3DFORMAT Format, D3DPOOL Pool, IDirect3DCubeTexture8** Texture) = 0;
    virtual long __stdcall CreateVertexBuffer(unsigned int Length, unsigned long Usage, unsigned long FVF, D3DPOOL Pool,
                                              IDirect3DVertexBuffer8** Buffer) = 0;
    virtual long __stdcall CreateIndexBuffer(unsigned int Length, unsigned long Usage, D3DFORMAT Format, D3DPOOL Pool,
                                             IDirect3DIndexBuffer8** Buffer) = 0;
    virtual long __stdcall CreateRenderTarget(unsigned int Width, unsigned int Height, D3DFORMAT Format, int MultiSample,
                                              int Lockable, IDirect3DSurface8** Surface) = 0;
    virtual long __stdcall CreateDepthStencilSurface(unsigned int Width, unsigned int Height, D3DFORMAT Format, int MultiSample,
                                                     IDirect3DSurface8** Surface) = 0;
    virtual long __stdcall CreateImageSurface(unsigned int Width, unsigned int Height, D3DFORMAT Format,
                                              IDirect3DSurface8** Surface) = 0;
    virtual long __stdcall CopyRects(IDirect3DSurface8* Source, const tagRECT* SourceRects, unsigned int Rects,
                                     IDirect3DSurface8* Dest, const tagPOINT* DestPoints) = 0;
    virtual long __stdcall UpdateTexture(IDirect3DBaseTexture8* Source, IDirect3DBaseTexture8* Dest) = 0;
    virtual long __stdcall GetFrontBuffer(IDirect3DSurface8* Dest) = 0;
    virtual long __stdcall SetRenderTarget(IDirect3DSurface8* RenderTarget, IDirect3DSurface8* DepthStencil) = 0;
    virtual long __stdcall GetRenderTarget(IDirect3DSurface8** RenderTarget) = 0;
    virtual long __stdcall GetDepthStencilSurface(IDirect3DSurface8** DepthStencil) = 0;
    virtual long __stdcall BeginScene() = 0;
    virtual long __stdcall EndScene() = 0;
    virtual long __stdcall Clear(unsigned long Count, const D3DRECT* Rects, unsigned long Flags,
                                 unsigned long Color, float Z, unsigned long Stencil) = 0;
    virtual long __stdcall SetTransform(unsigned long State, const FMatrix* Matrix) = 0;
    virtual long __stdcall GetTransform(unsigned long State, FMatrix* Matrix) = 0;
    virtual long __stdcall MultiplyTransform(unsigned long State, const FMatrix* Matrix) = 0;
    virtual long __stdcall SetViewport(const D3DVIEWPORT8* Viewport) = 0;
    virtual long __stdcall GetViewport(D3DVIEWPORT8* Viewport) = 0;
    virtual long __stdcall SetMaterial(const D3DMATERIAL8* Material) = 0;
    virtual long __stdcall GetMaterial(D3DMATERIAL8* Material) = 0;
    virtual long __stdcall SetLight(unsigned long Index, const D3DLIGHT8* Light) = 0;
    virtual long __stdcall GetLight(unsigned long Index, D3DLIGHT8* Light) = 0;
    virtual long __stdcall LightEnable(unsigned long Index, int Enable) = 0;
    virtual long __stdcall GetLightEnable(unsigned long Index, int* Enable) = 0;
    virtual long __stdcall SetClipPlane(unsigned long Index, const float* Plane) = 0;
    virtual long __stdcall GetClipPlane(unsigned long Index, float* Plane) = 0;
    virtual long __stdcall SetRenderState(unsigned long State, unsigned long Value) = 0;
    virtual long __stdcall GetRenderState(unsigned long State, unsigned long* Value) = 0;
    virtual long __stdcall BeginStateBlock() = 0;
    virtual long __stdcall EndStateBlock(unsigned long* Token) = 0;
    virtual long __stdcall ApplyStateBlock(unsigned long Token) = 0;
    virtual long __stdcall CaptureStateBlock(unsigned long Token) = 0;
    virtual long __stdcall DeleteStateBlock(unsigned long Token) = 0;
    virtual long __stdcall CreateStateBlock(int Type, unsigned long* Token) = 0;
    virtual long __stdcall SetClipStatus(const D3DCLIPSTATUS8* Status) = 0;
    virtual long __stdcall GetClipStatus(D3DCLIPSTATUS8* Status) = 0;
    virtual long __stdcall GetTexture(unsigned long Stage, IDirect3DBaseTexture8** Texture) = 0;
    virtual long __stdcall SetTexture(unsigned long Stage, IDirect3DBaseTexture8* Texture) = 0;
    virtual long __stdcall GetTextureStageState(unsigned long Stage, unsigned long Type, unsigned long* Value) = 0;
    virtual long __stdcall SetTextureStageState(unsigned long Stage, unsigned long Type, unsigned long Value) = 0;
    virtual long __stdcall ValidateDevice(unsigned long* Passes) = 0;
    virtual long __stdcall GetInfo(unsigned long Id, void* Info, unsigned long Size) = 0;
    virtual long __stdcall SetPaletteEntries(unsigned int Palette, const tagPALETTEENTRY* Entries) = 0;
    virtual long __stdcall GetPaletteEntries(unsigned int Palette, tagPALETTEENTRY* Entries) = 0;
    virtual long __stdcall SetCurrentTexturePalette(unsigned int Palette) = 0;
    virtual long __stdcall GetCurrentTexturePalette(unsigned int* Palette) = 0;
    virtual long __stdcall DrawPrimitive(D3DPRIMITIVETYPE Type, unsigned int StartVertex, unsigned int Primitives) = 0;
    virtual long __stdcall DrawIndexedPrimitive(D3DPRIMITIVETYPE Type, unsigned int MinIndex, unsigned int Vertices,
                                                unsigned int StartIndex, unsigned int Primitives) = 0;
    virtual long __stdcall DrawPrimitiveUP(D3DPRIMITIVETYPE Type, unsigned int Primitives, const void* Vertices,
                                           unsigned int Stride) = 0;
    virtual long __stdcall DrawIndexedPrimitiveUP(D3DPRIMITIVETYPE Type, unsigned int MinVertexIndex, unsigned int VertexIndices,
                                                  unsigned int Primitives, const void* Indices, D3DFORMAT IndexFormat,
                                                  const void* Vertices, unsigned int Stride) = 0;
    virtual long __stdcall ProcessVertices(unsigned int SourceStart, unsigned int DestIndex, unsigned int Vertices,
                                           IDirect3DVertexBuffer8* Dest, unsigned long Flags) = 0;
    virtual long __stdcall CreateVertexShader(const unsigned long* Declaration, const unsigned long* Function,
                                              unsigned long* Handle, unsigned long Usage) = 0;
    virtual long __stdcall SetVertexShader(unsigned long Handle) = 0;
    virtual long __stdcall GetVertexShader(unsigned long* Handle) = 0;
    virtual long __stdcall DeleteVertexShader(unsigned long Handle) = 0;
    virtual long __stdcall SetVertexShaderConstant(unsigned long Register, const void* Data, unsigned long Count) = 0;
    virtual long __stdcall GetVertexShaderConstant(unsigned long Register, void* Data, unsigned long Count) = 0;
    virtual long __stdcall GetVertexShaderDeclaration(unsigned long Handle, void* Data, unsigned long* Size) = 0;
    virtual long __stdcall GetVertexShaderFunction(unsigned long Handle, void* Data, unsigned long* Size) = 0;
    virtual long __stdcall SetStreamSource(unsigned int Stream, IDirect3DVertexBuffer8* Buffer, unsigned int Stride) = 0;
    virtual long __stdcall GetStreamSource(unsigned int Stream, IDirect3DVertexBuffer8** Buffer, unsigned int* Stride) = 0;
    virtual long __stdcall SetIndices(IDirect3DIndexBuffer8* Buffer, unsigned int BaseVertexIndex) = 0;
    virtual long __stdcall GetIndices(IDirect3DIndexBuffer8** Buffer, unsigned int* BaseVertexIndex) = 0;
    virtual long __stdcall CreatePixelShader(const unsigned long* Function, unsigned long* Handle) = 0;
    virtual long __stdcall SetPixelShader(unsigned long Handle) = 0;
    virtual long __stdcall GetPixelShader(unsigned long* Handle) = 0;
    virtual long __stdcall DeletePixelShader(unsigned long Handle) = 0;
    virtual long __stdcall SetPixelShaderConstant(unsigned long Register, const void* Data, unsigned long Count) = 0;
    virtual long __stdcall GetPixelShaderConstant(unsigned long Register, void* Data, unsigned long Count) = 0;
    virtual long __stdcall GetPixelShaderFunction(unsigned long Handle, void* Data, unsigned long* Size) = 0;
    virtual long __stdcall DrawRectPatch(unsigned int Handle, const float* Segments, const D3DRECTPATCH_INFO* Info) = 0;
    virtual long __stdcall DrawTriPatch(unsigned int Handle, const float* Segments, const D3DTRIPATCH_INFO* Info) = 0;
    virtual long __stdcall DeletePatch(unsigned int Handle) = 0;
};

extern IDirect3DDevice8* GDirect3DDevice8;  // 0x10F2C8B8

#endif // GAME_RENDERING_DIRECT3D8_H
