#ifndef GAME_INPUT_DIRECTINPUT_H
#define GAME_INPUT_DIRECTINPUT_H

#include "Core/VTable.h"

// The part of Microsoft's DirectInput 8 that the game uses. Its header is not in the compiler's own
// include files.

struct GUID
{
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
};

struct DIDATAFORMAT;
struct DIDEVICEOBJECTINSTANCEA;

struct DIDEVICEINSTANCEA
{
    unsigned long dwSize;
    GUID guidInstance;
    GUID guidProduct;
    unsigned long dwDevType;
    char tszInstanceName[260];
    char tszProductName[260];
    GUID guidFFDriver;
    unsigned short wUsagePage;
    unsigned short wUsage;
};

enum
{
    DIRECTINPUT_VERSION = 0x800,
    DI8DEVCLASS_GAMECTRL = 4,
    DIEDFL_ATTACHEDONLY = 1,
    DIENUM_STOP = 0,
    DIENUM_CONTINUE = 1,
    DISCL_EXCLUSIVE = 1,
    DISCL_FOREGROUND = 4,
    DIDC_POLLEDDEVICE = 2,
    DIDC_FORCEFEEDBACK = 0x100,
    DIEP_TYPESPECIFICPARAMS = 0x100
};

struct DIDEVCAPS
{
    unsigned long dwSize;
    unsigned long dwFlags;
    unsigned long dwDevType;
    unsigned long dwAxes;
    unsigned long dwButtons;
    unsigned long dwPOVs;
    unsigned long dwFFSamplePeriod;
    unsigned long dwFFMinTimeResolution;
    unsigned long dwFirmwareRevision;
    unsigned long dwHardwareRevision;
    unsigned long dwFFDriverVersion;
};

struct DIJOYSTATE2
{
    int lX;                             // 0x00
    int lY;                             // 0x04
    int lZ;                             // 0x08
    int lRx;                            // 0x0C
    int lRy;                            // 0x10
    int lRz;                            // 0x14
    int rglSlider[2];                   // 0x18
    int rgdwPOV[4];                     // 0x20, hundredths of a degree from north, or -1
    unsigned char rgbButtons[128];      // 0x30
    int lVelocity[24];                  // 0xB0, the velocities, accelerations and forces of the axes
};

struct DICONSTANTFORCE
{
    int lMagnitude;
};

struct DIEFFECT
{
    unsigned long dwSize;               // 0x00
    unsigned long dwFlags;              // 0x04
    unsigned long dwDuration;           // 0x08
    unsigned long dwSamplePeriod;       // 0x0C
    unsigned long dwGain;               // 0x10
    unsigned long dwTriggerButton;      // 0x14
    unsigned long dwTriggerRepeatInterval; // 0x18
    unsigned long cAxes;                // 0x1C
    unsigned long* rgdwAxes;            // 0x20
    int* rglDirection;                  // 0x24
    void* lpEnvelope;                   // 0x28
    unsigned long cbTypeSpecificParams; // 0x2C
    void* lpvTypeSpecificParams;        // 0x30
    unsigned long dwStartDelay;         // 0x34
};

class IUnknown
{
public:
    virtual int __stdcall QueryInterface(const GUID& Interface, void** Object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};

class IDirectInputEffect : public IUnknown
{
public:
    UNKNOWN_VIRTUALS(3, 2);
    virtual int __stdcall GetParameters(DIEFFECT* Effect, unsigned long Flags);
    virtual int __stdcall SetParameters(const DIEFFECT* Effect, unsigned long Flags);
    virtual int __stdcall Start(unsigned long Iterations, unsigned long Flags);
    virtual int __stdcall Stop();
    virtual int __stdcall GetEffectStatus(unsigned long* Flags); // 0: it does not play
};

class IDirectInputDevice8A : public IUnknown
{
public:
    virtual int __stdcall GetCapabilities(DIDEVCAPS* Caps);
    virtual int __stdcall EnumObjects(int(__stdcall* Callback)(const DIDEVICEOBJECTINSTANCEA*, void*), void* Ref, unsigned long Flags);
    UNKNOWN_VIRTUALS(5, 2);
    virtual int __stdcall Acquire();
    virtual int __stdcall Unacquire();
    virtual int __stdcall GetDeviceState(unsigned long Size, void* Data);
    UNKNOWN_VIRTUALS(10, 1);
    virtual int __stdcall SetDataFormat(const DIDATAFORMAT* Format);
    UNKNOWN_VIRTUALS(12, 1);
    virtual int __stdcall SetCooperativeLevel(int Window, unsigned long Flags);
};

class IDirectInput8A : public IUnknown
{
public:
    virtual int __stdcall CreateDevice(const GUID& Device, IDirectInputDevice8A** Out, IUnknown* Outer);
    virtual int __stdcall EnumDevices(unsigned long DeviceType, int(__stdcall* Callback)(const DIDEVICEINSTANCEA*, void*), void* Ref, unsigned long Flags);
};

extern "C" int __stdcall DirectInput8Create(int Instance, unsigned long Version, const GUID& Interface, IDirectInput8A** Out, IUnknown* Outer);

extern "C" const GUID IID_IDirectInput8A;
extern "C" const DIDATAFORMAT c_dfDIJoystick2;

#endif // GAME_INPUT_DIRECTINPUT_H
