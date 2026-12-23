#ifndef GAME_AUDIO_CLASS_10E9CD84_H
#define GAME_AUDIO_CLASS_10E9CD84_H

#include "Core/Core.h"
#include "Core/VTable.h"
#include "Game/Core/cRefPtr.h"
#include "Game/Core/cString.h"

// The loaded resource of a sound.
class Class_10C64900_Resource
{
public:
    virtual void Unknown0();
    virtual void Unknown1();
    virtual cString GetName();
};

// What a pooled sound plays; every pooled sound has its own copy.
class Class_10C64030_Member
{
public:
    virtual ~Class_10C64030_Member();
    virtual bool Unknown1();
    UNKNOWN_VIRTUALS(2, 11);
    virtual void Unknown13();
    virtual Class_10C64030_Member* Unknown14(); // the copy

    Class_10C64900_Resource* m_Resource; // 0x04
};

struct Struct_10C64030_Param
{
    char Unknown00[8];
    Class_10C64030_Member* Unknown08;    // 0x08
};

class Class_10C60C60
{
public:
    Class_10C60C60(const FVector& A, const FVector& B);
    ~Class_10C60C60();

    void* Unknown00;
};

// A sound that plays from the sound buffers.
class Class_10E9CD84 : public cRefCounted
{
public:
    Class_10E9CD84(Struct_10C64030_Param* Source);
    virtual ~Class_10E9CD84();

    void FUN_10c647f0(int Priority);    // ranks the sound by its distance to the ear
    cString GetSoundName();

    char Unknown04[4];
    Class_10C64030_Member* m_Data;      // 0x08
    Class_10C60C60 Unknown0C;           // 0x0C
    int Unknown10;                      // 0x10, the rank
    bool Unknown14;                     // 0x14
    bool Unknown15;                     // 0x15
    int Unknown18;                      // 0x18
    int Unknown1C;                      // 0x1C
    FVector m_Position;                 // 0x20
};

#endif // GAME_AUDIO_CLASS_10E9CD84_H
