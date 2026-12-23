#ifndef GAME_RENDERING_CDISPLAYLISTENER_H
#define GAME_RENDERING_CDISPLAYLISTENER_H

enum EDisplayEvent
{
    DISPLAY_Released = 0,               // before the resolution changes
    DISPLAY_Restored = 1
};

// Hears when the Direct3D device was reset, to make its textures again.
class cDisplayListener
{
public:
    virtual void OnDisplayEvent(int Event, int A, int B) = 0;
};

#endif // GAME_RENDERING_CDISPLAYLISTENER_H
