#ifndef GAME_UI_CMOUSECURSOR_H
#define GAME_UI_CMOUSECURSOR_H

// The mouse cursor, a picture the graphics card draws over the game.
class cMouseCursor
{
public:
    void Show(int X, int Y);            // in screen pixels, -1 where it is
    void Hide();

    char Unknown00[8];
    void* m_Surface;                    // 0x08, IDirect3DSurface8
    bool m_Visible;                     // 0x0C
};

extern cMouseCursor* GMouseCursor;      // 0x10F31B88

#endif // GAME_UI_CMOUSECURSOR_H
