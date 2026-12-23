#include "Game/Audio/SoundSchema.h"

// FUNCTION: 0x10BA9F90
void SoundSchema::SetStreamType(int Type)
{
    m_StreamType = Type;
}

// FUNCTION: 0x10C663E0
bool SoundSchema::FUN_10c663e0()
{
    return Unknown74;
}

// FUNCTION: 0x10C663F0
void SoundSchema::SetVolume(int Volume)
{
    SetVolumeRange(Volume, Volume);
}

// FUNCTION: 0x10C66400
void SoundSchema::SetPitch(int Pitch)
{
    SetPitchRange(Pitch, Pitch);
}

// FUNCTION: 0x10C66410
void SoundSchema::SetPan(int Pan)
{
    SetPanRange(Pan, Pan);
}

// FUNCTION: 0x10C66420
void SoundSchema::SetVolumeRange(int Min, int Max)
{
    m_MinVolume = Min;
    m_MaxVolume = Max;
}

// FUNCTION: 0x10C66440
void SoundSchema::SetPitchRange(int Min, int Max)
{
    m_MinPitch = Min;
    m_MaxPitch = Max;
}

// FUNCTION: 0x10C66460
void SoundSchema::SetPanRange(int Min, int Max)
{
    m_MinPan = Min;
    m_MaxPan = Max;
}

// FUNCTION: 0x10C66480
void SoundSchema::GetVolumeRange(int* Min, int* Max)
{
    *Min = m_MinVolume;
    *Max = m_MaxVolume;
}

// FUNCTION: 0x10C664A0
void SoundSchema::GetPitchRange(int* Min, int* Max)
{
    *Min = m_MinPitch;
    *Max = m_MaxPitch;
}

// FUNCTION: 0x10C664C0
void SoundSchema::GetPanRange(int* Min, int* Max)
{
    *Min = m_MinPan;
    *Max = m_MaxPan;
}

// FUNCTION: 0x10C664E0
void SoundSchema::SetInnerRadius(float Radius)
{
    m_InnerRadius = Radius;
}

// FUNCTION: 0x10C664F0
float SoundSchema::GetInnerRadius()
{
    return m_InnerRadius;
}

// FUNCTION: 0x10C66500
float SoundSchema::GetOuterRadius()
{
    return m_OuterRadius;
}

// FUNCTION: 0x10C66510
int SoundSchema::GetFinishStyle()
{
    return m_FinishStyle;
}

// FUNCTION: 0x10C66520
void SoundSchema::SetLoopDelayRange(int Min, int Max)
{
    m_MinLoopDelay = Min;
    m_MaxLoopDelay = Max;
}

// FUNCTION: 0x10C66540
void SoundSchema::GetLoopDelayRange(int* Min, int* Max)
{
    *Min = m_MinLoopDelay;
    *Max = m_MaxLoopDelay;
}

// FUNCTION: 0x10C66560
int SoundSchema::GetStreamType()
{
    return m_StreamType;
}

// FUNCTION: 0x10C66570
void SoundSchema::SetStorage(int Storage)
{
    m_Storage = Storage;
    if (Storage == 4 || Storage == 5)
        m_Storage = 3;
}

// FUNCTION: 0x10C66590
int SoundSchema::GetStorage()
{
    return m_Storage;
}

// FUNCTION: 0x10C665A0
Class_10C66610_Unknown70* SoundSchema::FUN_10c665a0()
{
    return Unknown70;
}

// FUNCTION: 0x10C665B0
int SoundSchema::GetAINoiseType()
{
    return m_AINoiseType;
}

// FUNCTION: 0x10C665C0
void SoundSchema::SetAINoiseType(int Type)
{
    m_AINoiseType = Type;
}

// FUNCTION: 0x10C665D0
void SoundSchema::Release()
{
    m_RefCount--;
}

// FUNCTION: 0x10C66610
void SoundSchema::FUN_10c66610(int Id)
{
    Class_10C47EA0* Tags = GetCadenceFactory()->Unknown14();
    Struct_10D3F2E0* Item = FUN_10d3f2e0(1);
    Item->Unknown04 = Id;
    cRefPtr<Class_10C47EA0_Set> Set = Tags->Unknown21();
    Set->Unknown3(Item);
    cRefPtr<Class_10C47EA0_Query> Query = Tags->Unknown27(Set);
    Unknown70 = Query->Unknown3();
    FUN_10d3f2c0(&Item);
    m_Id = Id;
}

// FUNCTION: 0x10C666E0
int SoundSchema::GetMetaSoundCount()
{
    return m_MetaSounds.size();
}

// FUNCTION: 0x10C66790
bool SoundSchema::FUN_10c66790(int A)
{
    static cString NoiseType("+noisetype");
    Class_10C47EA0* Tags = EnsureCadenceFactory()->Unknown14();
    if (Tags)
        return Tags->Unknown17(&NoiseType, m_AINoiseType, A) != 0;
    return false;
}

// FUNCTION: 0x10C66900
MetaSound* SoundSchema::GetMetaSound(int Index)
{
    return m_MetaSounds[Index];
}

// FUNCTION: 0x10C66A20
void SoundSchema::RemoveByName(const std::string& Name)
{
    for (unsigned int i = 0; i < m_MetaSounds.size(); i++)
    {
        if (m_MetaSounds[i]->GetName() == Name)
        {
            delete m_MetaSounds[i];
            m_MetaSounds.erase(m_MetaSounds.begin() + i);
            return;
        }
    }
}

// FUNCTION: 0x10C67A90
void SoundSchema::SetName(const std::string& Name)
{
    m_Name = Name;
    if (Unknown70)
    {
        cString Key(m_Name.c_str());
        Unknown70->Unknown2(Key);
    }
}

// FUNCTION: 0x10C685F0
void SoundSchema::FUN_10c685f0()
{
    FUN_10c682d0();
    Unknown74 = true;
    Unknown75 = true;
}

// FUNCTION: 0x10C67EB0
void SoundSchema::Play(int A, int B, int C)
{
    if (m_MetaSounds.size() > 0)
    {
        std::vector<int> Exclude;
        if (m_LastMetaSound >= 0 && m_MetaSounds.size() > 1)
        {
            int Last = m_LastMetaSound;
            Exclude.push_back(Last);
        }
        PlayRandom(A, Exclude, B, C);
    }
}
