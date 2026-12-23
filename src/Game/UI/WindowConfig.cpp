#include "Game/UI/WindowConfig.h"

#include "Game/Core/Config.h"
#include "Game/UI/cWindowManager.h"

// FUNCTION: 0x10A51EA0
void LoadConfigRotator(FRotator& Rotator, const FString& Prefix, const FString& File, const FString& Section)
{
    FString Key(Prefix);
    Key += "Yaw";
    Config::Instance()->GetInt(*Section, *Key, &Rotator.Yaw, *File);

    Key = Prefix;
    Key += "Roll";
    Config::Instance()->GetInt(*Section, *Key, &Rotator.Roll, *File);

    Key = Prefix;
    Key += "Pitch";
    Config::Instance()->GetInt(*Section, *Key, &Rotator.Pitch, *File);
}

// FUNCTION: 0x10A51FC0
void LoadConfigVector(FVector& Vector, const FString& Prefix, const FString& File, const FString& Section)
{
    FString KeyX(Prefix);
    KeyX += "X";
    Config::Instance()->GetFloat(*Section, *KeyX, &Vector.X, *File);

    FString KeyY(Prefix);
    KeyY += "Y";
    Config::Instance()->GetFloat(*Section, *KeyY, &Vector.Y, *File);

    FString KeyZ(Prefix);
    KeyZ += "Z";
    Config::Instance()->GetFloat(*Section, *KeyZ, &Vector.Z, *File);
}

// FUNCTION: 0x10A52140
void LoadConfigColor(FColor& Color, const FString& Prefix, const FString& File, const FString& Section)
{
    int Red;
    int Blue;
    int Green;
    int Alpha;

    FString KeyR(Prefix);
    KeyR += "R";
    if (Config::Instance()->GetInt(*Section, *KeyR, &Red, *File))
        Color.R = (BYTE)Red;

    FString KeyB(Prefix);
    KeyB += "B";
    if (Config::Instance()->GetInt(*Section, *KeyB, &Blue, *File))
        Color.B = (BYTE)Blue;

    FString KeyG(Prefix);
    KeyG += "G";
    if (Config::Instance()->GetInt(*Section, *KeyG, &Green, *File))
        Color.G = (BYTE)Green;

    FString KeyA(Prefix);
    KeyA += "A";
    if (Config::Instance()->GetInt(*Section, *KeyA, &Alpha, *File))
        Color.A = (BYTE)Alpha;
}

// FUNCTION: 0x10A537C0
void LoadConfigWidth(float* Width, const FString& File, const FString& Section)
{
    cString Text;
    if (Config::Instance()->GetString(*Section, "Width", &Text, *File))
    {
        if (appStricmp(*Text, "FULLSCREEN") == 0)
            *Width = GWindowManager->GetUIScreenSize().m_X;
        else
            Config::Instance()->GetFloat(*Section, "Width", Width, *File);
    }
}
