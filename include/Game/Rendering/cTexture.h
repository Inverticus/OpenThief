#ifndef GAME_RENDERING_CTEXTURE_H
#define GAME_RENDERING_CTEXTURE_H

#include "Core/CoreClasses.h"
#include "Game/Core/cHashTable.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cRect.h"
#include "Game/Core/cString.h"

class IDirect3DTexture8;
struct BINK;

// A picture on the graphics card: one of the textures of a material, of a font, of an effect. Everyone who
// loads the same file shares it. The file can also be a Bink video, which plays in the texture.
class cTexture
{
public:
    // m_Kind: what the file is for, and what LoadTexture() makes of it
    enum
    {
        KIND_Bump = 1,                  // a normal map: its normals become unit length again
        KIND_Mask = 2,
        KIND_Diffuse = 3,
        KIND_Specular = 4,              // its brightness goes into the alpha
        KIND_Unknown5 = 5,
        KIND_Cube = 6,
        KIND_Reflection = 7             // a height map: it becomes a normal map
    };
    // m_Category: where cTextureStats counts it
    enum
    {
        CATEGORY_Diffuse = 0,
        CATEGORY_Specular = 1,
        CATEGORY_Mask = 2,
        CATEGORY_Bump = 3,
        CATEGORY_Reflection = 4,
        CATEGORY_Cube = 5               // only in the total
    };

    cString m_Name;                     // 0x00, of the file, without folder and extension
    int Unknown04;                      // 0x04
    int Unknown08;                      // 0x08
    cTexture* m_Previous;               // 0x0C, in the cTextureList
    cTexture* m_Next;                   // 0x10
    int m_UseCount;                     // 0x14
    int m_Width;                        // 0x18
    int m_Height;                       // 0x1C
    int m_Size;                         // 0x20, in bytes, with its mipmaps
    int m_Kind;                         // 0x24
    int m_Category;                     // 0x28
    int m_Levels;                       // 0x2C, how many mipmaps it was to have, 0 for all
    IDirect3DTexture8* m_Texture;       // 0x30
    BINK* m_Video;                      // 0x34, 0 for a picture
    void* m_VideoFile;                  // 0x38, the file of the video in memory
    bool m_IsRenderTarget;              // 0x3C, its name ends in _rt
    bool m_IsVideo;                     // 0x3D
};

// All textures, and the freed ones, which are used again.
class cTextureList
{
public:
    cTexture* Add();                    // at the end
    void Remove(cTexture* Texture);     // frees it

    cTexture* m_First;                  // 0x00
    cTexture* m_Last;                   // 0x04
    int m_Count;                        // 0x08
    cTexture* m_FirstFree;              // 0x0C
    cTexture* m_LastFree;               // 0x10
    int m_FreeCount;                    // 0x14
};

// The memory of all textures in bytes: together, by category and by format.
struct cTextureStats
{
    int m_Total;                        // 0x00
    int m_Diffuse;                      // 0x04
    int m_Specular;                     // 0x08
    int m_Mask;                         // 0x0C
    int m_Bump;                         // 0x10
    int m_Reflection;                   // 0x14
    int m_Uncompressed;                 // 0x18
    int m_DXT1;                         // 0x1C
    int m_DXT3;                         // 0x20
    int m_DXT5;                         // 0x24
};

extern cTextureList GTextures;          // 0x10F31AB0
extern cHashTable<cString, cTexture*> GTextureTable; // 0x10EFF23C, by name
extern cPtrArray<cTexture> GVideoTextures; // 0x10F31AC8
extern cPtrArray<cTexture> GRenderTargetTextures; // 0x10F31AD4, those the device loses
extern cTextureStats GTextureStats;     // 0x10F31A7C

void InitTextures();
cTexture* GetFirstTexture();            // the others follow by m_Next
cTextureStats* GetTextureStats();

// Gives out the texture of that name, or makes it of the file. 0 if there is no such file. With Existing the
// texture goes into that one.
cTexture* LoadTexture(const char* Name, int Kind, int Category, bool RenderTarget, int Levels, cTexture* Existing);
void ReloadTexture(cTexture* Texture);
void ReleaseTexture(cTexture* Texture); // counts its users down, and frees it with the last
void CountTexture(cTexture* Texture, bool Remove); // in the statistics, and measures it if nobody has

void UpdateVideos(float DeltaTime);     // shows the next frame of each video that is due
void AdvanceVideo(cTexture* Texture);
void ReleaseRenderTextures();           // before the device is reset
void CreateRenderTextures();            // after it was

// Draws into the texture itself: the area changes from the left color to the right one.
void FillTexture(cTexture* Texture, const cRect& Area, const FColor& Left, const FColor& Right);

#endif // GAME_RENDERING_CTEXTURE_H
