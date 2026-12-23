#ifndef GAME_UI_CFONT_H
#define GAME_UI_CFONT_H

#include "Core/Core.h"
#include "Game/Core/cString.h"

// A font of the user interface.
class cFont
{
public:
    // Size and Unknown are -1 for the font's own. A color with alpha 0 draws nothing.
    bool Draw(float X, float Y, const cString& Text, DWORD Color, float Size, float Unknown, int Unknown2);
    void FUN_1091ca00(int Value);
};

class cFontManager
{
public:
    cString GetFontName(int Font);      // small, medium, default
    cFont* FindFont(const cString& Name);
    cFont* GetFont(int Font);
};

extern cFontManager* GFontManager;      // 0x10F2C928

#endif // GAME_UI_CFONT_H
