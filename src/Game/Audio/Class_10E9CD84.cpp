#include "Game/Audio/Class_10E9CD84.h"
#include "Game/Audio/cSoundSimulator.h"

bool FUN_10c5d5b0(Class_10E9CD84* Sound, int Id);
float FUN_10d4e270(const FVector& Vector); // its length

// FUNCTION: 0x10C64030
Class_10E9CD84::Class_10E9CD84(Struct_10C64030_Param* Source)
    : Unknown0C(FVector(0.0f, 0.0f, 0.0f), FVector(0.0f, 0.0f, 0.0f)), Unknown10(0), Unknown14(false),
      Unknown15(false), Unknown18(0), Unknown1C(-1), m_Position(0.0f, 0.0f, 0.0f)
{
    m_Data = Source->Unknown08->Unknown14();
    Source->Unknown08->Unknown13();
}

// FUNCTION: 0x10C648E0 ??_GClass_10E9CD84@@UAEPAXI@Z

// FUNCTION: 0x10C640E0
Class_10E9CD84::~Class_10E9CD84()
{
    if (Unknown18)
        FUN_10c5d5b0(this, Unknown18);
    m_Data->Unknown13();
    delete m_Data;
    m_Data = 0;
}

// FUNCTION: 0x10C647F0
void Class_10E9CD84::FUN_10c647f0(int Priority)
{
    if (m_Data->Unknown1())
    {
        Unknown10 = Priority + 10;
        return;
    }
    float Distance = FUN_10d4e270(m_Position - *cSoundSimulator::Instance()->GetEar()->GetPosition());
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
