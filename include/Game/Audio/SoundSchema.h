#ifndef GAME_AUDIO_SOUNDSCHEMA_H
#define GAME_AUDIO_SOUNDSCHEMA_H

#include "Core/VTable.h"
#include "Game/Audio/CadenceFactory.h"
#include "Game/Audio/MetaSound.h"
#include "Game/Core/cRefPtr.h"

#include <string>
#include <vector>

// A sound effect as the sound files define it: alternative sounds and how to play one of them.
class SoundSchema : public cRefCounted
{
public:
    SoundSchema();
    virtual void Release();              // does not delete it: the schema files keep it
    virtual const std::string& GetName();
    virtual void SetName(const std::string& Name);
    virtual int GetId();
    virtual void SetId(int Id);
    UNKNOWN_VIRTUALS(7, 1);
    virtual void PlayRandom(int A, std::vector<int>& Exclude, int B, int C);
    virtual void Play(int A, int B, int C);
    virtual int GetMetaSoundCount();
    virtual MetaSound* GetMetaSound(int Index);
    UNKNOWN_VIRTUALS(12, 1);
    virtual void RemoveByName(const std::string& Name);
    UNKNOWN_VIRTUALS(14, 1);
    virtual Class_10C66610_Unknown70* FUN_10c665a0();
    virtual int GetAINoiseType();
    virtual bool FUN_10c66790(int A);
    virtual void SetAINoiseType(int Type);
    virtual void SetVolume(int Volume);
    virtual void SetVolumeRange(int Min, int Max);
    virtual void SetPitch(int Pitch);
    virtual void SetPitchRange(int Min, int Max);
    virtual void SetPan(int Pan);
    virtual void SetPanRange(int Min, int Max);
    virtual void GetVolumeRange(int* Min, int* Max);
    virtual void GetPitchRange(int* Min, int* Max);
    virtual void GetPanRange(int* Min, int* Max);
    virtual void SetInnerRadius(float Radius);
    virtual float GetInnerRadius();
    UNKNOWN_VIRTUALS(30, 1);
    virtual float GetOuterRadius();
    UNKNOWN_VIRTUALS(32, 3);
    virtual int GetFinishStyle();
    virtual void SetLoopDelayRange(int Min, int Max);
    virtual void GetLoopDelayRange(int* Min, int* Max);
    virtual void SetStreamType(int Type);
    virtual int GetStreamType();
    virtual void SetStorage(int Storage);
    virtual int GetStorage();

    void FUN_10c66610(int Id); // takes the tags and the id
    void FUN_10c682d0();
    void FUN_10c685f0();       // FUN_10c682d0 and marks both flags
    bool FUN_10c663e0();       // Unknown74

    int m_RefCount;                        // 0x04
    std::vector<MetaSound*> m_MetaSounds;  // 0x08
    int m_Id;                              // 0x18
    std::string m_Name;                    // 0x1C
    int m_MinVolume;                       // 0x38, percent
    int m_MaxVolume;                       // 0x3C
    int m_MinPitch;                        // 0x40, percent
    int m_MaxPitch;                        // 0x44
    int m_MinPan;                          // 0x48, -90 to 90
    int m_MaxPan;                          // 0x4C
    float m_InnerRadius;                   // 0x50
    float m_OuterRadius;                   // 0x54
    int m_LoopType;                        // 0x58
    int m_FinishStyle;                     // 0x5C
    int m_MinLoopDelay;                    // 0x60
    int m_MaxLoopDelay;                    // 0x64
    int m_StreamType;                      // 0x68
    int m_Storage;                         // 0x6C
    Class_10C66610_Unknown70* Unknown70; // 0x70
    bool Unknown74;                        // 0x74
    bool Unknown75;                        // 0x75
    char Unknown76[0x12];
    int m_AINoiseType;                     // 0x88
    char Unknown8C[8];
    int m_LastMetaSound;                   // 0x94, not picked again straight away
};

#endif // GAME_AUDIO_SOUNDSCHEMA_H
