#ifndef GAME_CORE_UVIEWPORT_H
#define GAME_CORE_UVIEWPORT_H

#include "Core/Core.h"
#include "Core/VTable.h"

class FExec
{
public:
    virtual UBOOL Exec(const TCHAR* Command, FOutputDevice& Out) = 0;
};

// The game's window on the desktop. An engine's UPlayer: its members are here too, as the script class
// does not know its virtual functions.
class UViewport : public UObject, public FOutputDevice, public FExec
{
public:
    UNKNOWN_VIRTUALS(31, 4);
    virtual UBOOL IsFullscreen();
    UNKNOWN_VIRTUALS(36, 6);
    virtual void* GetWindow();          // its HWND
    UNKNOWN_VIRTUALS(43, 1);
    virtual void SetMouseCapture(UBOOL Capture, UBOOL Clip, UBOOL OnlyFocus);

    char Unknown34[0x38];
    INT m_Width;                        // 0x6C, in pixels
    INT m_Height;                       // 0x70
};

#endif // GAME_CORE_UVIEWPORT_H
