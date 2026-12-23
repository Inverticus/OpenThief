#ifndef GAME_RENDERING_CBLOOM_H
#define GAME_RENDERING_CBLOOM_H

class IDirect3DTexture8;

// Makes what is bright glow: the picture is drawn into a small texture, and that over the picture again.
// The console command BLOOM and the video options turn it off.
class cBloom
{
public:
    enum { TARGET_Width = 256, TARGET_Height = 128 };

    cBloom();
    void ReleaseTargets();              // before the device is reset
    void CreateTargets();               // after it was
    bool SetEnabled(bool Enabled);      // returns whether it was
    bool IsEnabled();

    IDirect3DTexture8* m_Targets[2];    // 0x00
    char Unknown08[0x74];
    bool Unknown7C;                     // 0x7C
    bool m_Enabled;                     // 0x7D
};

#endif // GAME_RENDERING_CBLOOM_H
