#ifndef GAME_RENDERING_UCLIENT_H
#define GAME_RENDERING_UCLIENT_H

// Unreal's client, of which the script headers only know the name: the screen's settings among others.
class UClient
{
public:
    char Unknown00[0x68];
    float Brightness;                   // 0x68
    float Contrast;                     // 0x6C
    float Gamma;                        // 0x70
};

#endif // GAME_RENDERING_UCLIENT_H
