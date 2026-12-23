#ifndef GAME_RENDERING_CSAVEIMAGE_H
#define GAME_RENDERING_CSAVEIMAGE_H

#include "Game/Rendering/Direct3D8.h"

// The small picture of the level that is stored with a saved game, as SaveImage.dds.
class cSaveImage
{
public:
    enum { SIZE = 128 };                // the width and the height

    cSaveImage();
    ~cSaveImage();

    int GetSize();
    void Capture();                     // the top left of what the device has drawn

    IDirect3DSurface8* m_Surface;       // 0x00
};

extern cSaveImage* GSaveImage;          // 0x10F31A5C
extern bool GCaptureSaveImage;          // 0x10F31A58, the next frame is for GSaveImage and is not shown

#endif // GAME_RENDERING_CSAVEIMAGE_H
