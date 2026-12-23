#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Audio/Class_10C5B8F0.h"
#include "Game/Audio/Class_10E9CD18.h"
#include "Game/Audio/Class_10E9CD84.h"
#include "Game/Audio/Class_10E9E178.h"
#include "Game/Audio/cSoundSimulator.h"
#include "Game/World/ActorExtra.h"

bool FUN_10c5d5b0(Class_10E9CD84* Sound, AActor* Actor);
void FUN_10c5d830(AActor* Actor, Class_10E9CD84* Sound);
float VectorLength(const FVector& Vector);

// FUNCTION: 0x10C64030
Class_10E9CD84::Class_10E9CD84(Struct_10C64030_Param* Source)
    : Unknown0C(FVector(0.0f, 0.0f, 0.0f), FVector(0.0f, 0.0f, 0.0f)), Unknown10(0), Unknown14(false),
      Unknown15(false), m_Actor(0), Unknown1C(-1), m_Position(0.0f, 0.0f, 0.0f)
{
    m_Data = Source->Unknown08->Clone();
    Source->Unknown08->Reset();
}

// FUNCTION: 0x10C648E0 ??_GClass_10E9CD84@@UAEPAXI@Z

// FUNCTION: 0x10C640E0
Class_10E9CD84::~Class_10E9CD84()
{
    if (m_Actor)
        FUN_10c5d5b0(this, m_Actor);
    m_Data->Reset();
    delete m_Data;
    m_Data = 0;
}

// FUNCTION: 0x10C647F0
void Class_10E9CD84::FUN_10c647f0(int Priority)
{
    if (m_Data->IsSilent())
    {
        Unknown10 = Priority + 10;
        return;
    }
    float Distance = VectorLength(m_Position - *cSoundSimulator::Instance()->GetEar()->GetPosition());
    float Scaled = Distance * 0.0010416667f;
    Unknown10 = Scaled > 5.0f ? Priority + 5 : (int)(Priority + Scaled);
}

// FUNCTION: 0x10C64900
cString Class_10E9CD84::GetSoundName()
{
    if (m_Data->m_Resource)
        return m_Data->m_Resource->GetName();
    return cString("(no res sound)");
}

// FUNCTION: 0x10C639E0
void Class_10E9CD84::SetVolume(int Volume)
{
    m_Data->SetVolume(Volume);
}

// FUNCTION: 0x10C639F0
void Class_10E9CD84::SetPitch(int Pitch)
{
    m_Data->SetPitch(Pitch);
}

// FUNCTION: 0x10C63A00
void Class_10E9CD84::SetPan(int Pan)
{
    m_Data->SetPan(Pan);
}

// FUNCTION: 0x10C63A10
void Class_10E9CD84::SetPosition(const FVector& Position)
{
    m_Position = Position;
}

// FUNCTION: 0x10C63A30
void Class_10E9CD84::SetRadius(float Inner, float Outer)
{
    m_Data->SetRadius(Inner, Outer);
}

// FUNCTION: 0x10C63A40
void Class_10E9CD84::FUN_10c63a40(int Value)
{
    Unknown1C = Value;
}

// FUNCTION: 0x10C63A50
void Class_10E9CD84::Play(bool Loop, float Offset)
{
    m_Data->Play(Loop, Offset);
    Unknown2C = 0;
}

// FUNCTION: 0x10C63A70
void Class_10E9CD84::Stop()
{
    m_Data->Stop(this, true);
    if (m_Actor && Extra(m_Actor)->FUN_10990e20())
    {
        USkeletalMeshInstance* Mesh = Extra(m_Actor)->GetMeshInstance();
        if (Mesh)
            Mesh->FUN_109bdf20();
    }
}

// FUNCTION: 0x10C63AB0
void Class_10E9CD84::StopLooping(int Unknown)
{
    m_Data->StopLooping(Unknown, this);
}

// FUNCTION: 0x10C63AD0
void Class_10E9CD84::Resume()
{
    m_Data->Resume();
}

// FUNCTION: 0x10C63AE0
void Class_10E9CD84::AddDebugLines()
{
    Unknown0C.AddDebugLines();
}

// FUNCTION: 0x10C63AF0
void Class_10E9CD84::FUN_10c63af0(int Unknown)
{
    Unknown0C.FUN_109e3c90(Unknown);
}

// FUNCTION: 0x10C63C50
Class_10E9CD84::Class_10E9CD84(Class_10C64030_Member* Channel)
    : Unknown0C(FVector(0.0f, 0.0f, 0.0f), FVector(0.0f, 0.0f, 0.0f)), Unknown10(0), Unknown14(false),
      Unknown15(false), m_Actor(0), Unknown1C(-1), m_Position(0.0f, 0.0f, 0.0f)
{
    m_Data = Channel->Clone();
}

// FUNCTION: 0x10C63CF0
void Class_10E9CD84::SetSound(Class_10C64900_Resource* Sound)
{
    m_Data->SetSound(Sound);
}

// FUNCTION: 0x10C63D00
int Class_10E9CD84::GetPlayPosition()
{
    return m_Data->GetPlayPosition();
}

// FUNCTION: 0x10C63D20
void Class_10E9CD84::Reset()
{
    m_Data->Reset();
}

// FUNCTION: 0x10C63D30
void Class_10E9CD84::FUN_10c63d30()
{
    m_Data->Unknown16();
}

// FUNCTION: 0x10C63D50
bool Class_10E9CD84::IsSilent()
{
    return m_Data->IsSilent();
}

// FUNCTION: 0x10C63D60
bool Class_10E9CD84::FUN_10c63d60()
{
    return m_Data->Unknown26();
}

// FUNCTION: 0x10C63D70
float Class_10E9CD84::FUN_10c63d70()
{
    return m_Data->Unknown18();
}

// FUNCTION: 0x10C63DA0
void Class_10E9CD84::FUN_10c63da0(bool Value)
{
    if (m_Data->IsSilent())
        ((Class_10E9CD18*)m_Data)->Unknown4A = Value;
}

// FUNCTION: 0x10C63DC0
bool Class_10E9CD84::Is3D()
{
    return m_Data->Is3D();
}

// FUNCTION: 0x10C63DD0
int Class_10E9CD84::FUN_10c63dd0(int Rank)
{
    if (m_Data->m_Is3D && Rank > Unknown10)
        return Rank - Unknown10;
    return -1;
}

// Full volume inside the inner radius, none outside the outer one.
// FUNCTION: 0x10C63DF0
void Class_10E9CD84::SetDistance(float Distance, bool Mute)
{
    float Volume;
    if (!Unknown15)
        Volume = 0.0f;
    else if (Distance < m_Data->m_InnerRadius)
        Volume = 1.0f;
    else if (Distance > m_Data->m_OuterRadius)
        Volume = 0.0f;
    else
        Volume = 1.0f - (Distance - m_Data->m_InnerRadius) / (m_Data->m_OuterRadius - m_Data->m_InnerRadius);
    if (Mute)
        Volume = 0.0f;
    m_Data->SetAttenuation(Volume);
    if (Unknown1C != -1)
        FUN_10c5c660()->Update(Unknown1C, Volume);
}

// FUNCTION: 0x10C63E90
FVector Class_10E9CD84::GetPosition()
{
    return m_Data->m_Position;
}

// FUNCTION: 0x10C63EC0
int Class_10E9CD84::GetOutputVolume()
{
    return m_Data->m_OutputVolume;
}

// FUNCTION: 0x10C63ED0
void Class_10E9CD84::SetCategory(int Category)
{
    m_Data->SetCategory(Category);
}

// FUNCTION: 0x10C63EE0
int Class_10E9CD84::GetCategory()
{
    return m_Data->m_Category;
}

// FUNCTION: 0x10C63EF0
void Class_10E9CD84::SetActor(AActor* Actor)
{
    if (m_Actor)
        FUN_10c5d5b0(this, m_Actor);
    m_Actor = Actor;
    FUN_10c5d830(Actor, this);
}

// FUNCTION: 0x10C63F20
bool Class_10E9CD84::ClearActor(int Unused)
{
    bool Had = false;
    if (m_Actor)
    {
        Had = true;
        m_Actor = 0;
    }
    return Had;
}

// FUNCTION: 0x10C63F40
void Class_10E9CD84::FUN_10c63f40()
{
    if (!m_Data->IsSilent() && m_Data->Is3D())
        ((Class_10E9E178*)m_Data)->FUN_10c81d70(&m_Position);
}
