#ifndef GAME_AUDIO_CLASS_10E9CD84_H
#define GAME_AUDIO_CLASS_10E9CD84_H

#include "Core/Core.h"
#include "Game/Core/cArray.h"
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

class Class_10E9CD84;

// What a pooled sound plays; every pooled sound has its own copy. It is one sound being played:
// its volume, pitch, pan, place and where it has got to. Class_10E9E178 is the DirectSound one.
class Class_10C64030_Member
{
public:
    Class_10C64030_Member();
    Class_10C64030_Member(const Class_10C64030_Member& Other); // takes only its settings
    virtual ~Class_10C64030_Member();
    virtual bool IsSilent() = 0;            // it never reaches the speakers
    virtual void SetPosition(const FVector& Position) = 0;
    virtual void Play(bool Loop, float Offset) = 0;
    virtual bool IsStopped() = 0;
    virtual bool IsLooping() = 0;
    virtual void Pause() = 0;
    virtual void Resume() = 0;
    virtual bool IsPaused();
    virtual void Stop(Class_10E9CD84* Sound, bool Notify) = 0;
    virtual void StopLooping(int Unknown, Class_10E9CD84* Sound) = 0;
    virtual int GetPlayPosition() = 0;
    virtual void Update(float DeltaTime, int Unknown) = 0;
    virtual void Reset() = 0;
    virtual Class_10C64030_Member* Clone() = 0; // the copy
    virtual void Unknown15() = 0;
    virtual void Unknown16() = 0;
    virtual void SetSound(Class_10C64900_Resource* Sound) = 0;
    virtual float Unknown18() = 0;
    virtual void SetVolume(int Volume) = 0;
    virtual void SetPitch(int Pitch) = 0;   // in cents
    virtual void SetPan(int Pan) = 0;       // in degrees
    virtual void SetRadius(float Inner, float Outer) = 0;
    virtual void SetAttenuation(float Attenuation) = 0;
    virtual bool Is3D() = 0;
    virtual void FUN_10c62a30(int Value);
    virtual bool Unknown26();

    void Set3D(bool Value);
    void SetCategory(int Category);     // the CadenceManager's, for the volume
    int GetCategoryVolume(int Offset);

    Class_10C64900_Resource* m_Resource; // 0x04
    int m_Volume;                       // 0x08
    int m_OutputVolume;                 // 0x0C
    int m_Pitch;                        // 0x10
    int m_Pan;                          // 0x14
    float m_InnerRadius;                // 0x18
    float m_OuterRadius;                // 0x1C
    bool m_Is3D;                        // 0x20
    FVector m_Position;                 // 0x24
    float m_Attenuation;                // 0x30
    float m_TimeLeft;                   // 0x34
    float m_Time;                       // 0x38
    bool m_Paused;                      // 0x3C
    int m_Category;                     // 0x40
    int Unknown44;                      // 0x44
};

struct Struct_10C64030_Param
{
    char Unknown00[8];
    Class_10C64030_Member* Unknown08;    // 0x08
};

class cSoundPaths;

class AActor;

class Class_10C60C60
{
public:
    Class_10C60C60(const FVector& A, const FVector& B);
    ~Class_10C60C60();

    void FUN_109e3c90(int Unknown);     // does nothing

    int GetListenerCount();
    float FUN_10c5f4a0(int Listener);
    void AddDebugLines();               // shows the ways
    void SetListeners(const cArray<FVector>& Listeners);
    void FUN_10c603d0();
    void FUN_10c60c50();

    cSoundPaths* m_Paths;               // 0x00
};

// A sound that plays from the sound buffers.
class Class_10E9CD84 : public cRefCounted
{
public:
    Class_10E9CD84(Struct_10C64030_Param* Source);
    Class_10E9CD84(Class_10C64030_Member* Channel);
    virtual ~Class_10E9CD84();

    void SetVolume(int Volume);
    void SetPitch(int Pitch);
    void SetPan(int Pan);
    void SetPosition(const FVector& Position);
    void SetRadius(float Inner, float Outer);
    void FUN_10c63a40(int Value);
    void Play(bool Loop, float Offset);
    void Stop();                        // the actor it is attached to stops moving its mouth too
    void StopLooping(int Unknown);
    void Resume();
    void AddDebugLines();               // shows the ways it takes
    void FUN_10c63af0(int Unknown);
    void SetSound(Class_10C64900_Resource* Sound);
    int GetPlayPosition();
    void Reset();
    void FUN_10c63d30();
    bool IsSilent();
    bool FUN_10c63d60();
    float FUN_10c63d70();
    void FUN_10c63da0(bool Value);
    bool Is3D();
    int FUN_10c63dd0(int Rank);
    void SetDistance(float Distance, bool Mute); // sets the attenuation
    FVector GetPosition();
    int GetOutputVolume();
    void SetCategory(int Category);
    int GetCategory();
    void SetActor(AActor* Actor);       // 0 detaches it
    bool ClearActor(int Unused);        // whether there was one
    void FUN_10c63f40();

    void FUN_10c647f0(int Priority);    // ranks the sound by its distance to the ear
    cString GetSoundName();

    char Unknown04[4];
    Class_10C64030_Member* m_Data;      // 0x08
    Class_10C60C60 Unknown0C;           // 0x0C
    int Unknown10;                      // 0x10, the rank
    bool Unknown14;                     // 0x14
    bool Unknown15;                     // 0x15
    AActor* m_Actor;                    // 0x18
    int Unknown1C;                      // 0x1C
    FVector m_Position;                 // 0x20
    int Unknown2C;                      // 0x2C
};

#endif // GAME_AUDIO_CLASS_10E9CD84_H
