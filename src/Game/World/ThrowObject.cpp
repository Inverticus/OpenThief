#include "Game/World/ThrowObject.h"

#include "Game/World/ActorExtra.h"
#include "Game/World/Class_10E6F414.h"

const double DEGREES_TO_RADIANS = 3.14159265358979323846 / 180.0;

// FUNCTION: 0x10ABC050
cThrowParams::cThrowParams()
{
    m_Location.X = 0.0f;
    m_Location.Y = 0.0f;
    m_Location.Z = 0.0f;
    m_Direction.X = 0.0f;
    m_Direction.Y = 0.0f;
    m_Direction.Z = 0.0f;
    m_Speed = 0.0f;
}

// FUNCTION: 0x10ABCC50
void ThrowObject(AActor* Object, const FVector& Location, const FVector& Direction, float Speed, AActor* Culprit)
{
    Extra(Object)->SetPropertyValue(PROP_Culprit, (int*)&Culprit);

    FVector Velocity;
    Velocity.X = Speed * Direction.X;
    Velocity.Y = Speed * Direction.Y;
    Velocity.Z = Speed * Direction.Z;
    Object->Velocity = Velocity;
    SetVelocity(Object, Velocity);

    FVector Min(0.0f, 0.0f, 0.0f);
    FVector Max(0.0f, 0.0f, 0.0f);
    Extra(Object)->GetArrayProperty(PROP_MinThrowRotation, (FArray*)&Min);
    Extra(Object)->GetArrayProperty(PROP_MaxThrowRotation, (FArray*)&Max);

    FVector Range = Max - Min;
    SetAngularVelocity(Object, FVector((appFrand() * Range.X + Min.X) * DEGREES_TO_RADIANS,
                                       (appFrand() * Range.Y + Min.Y) * DEGREES_TO_RADIANS,
                                       (appFrand() * Range.Z + Min.Z) * DEGREES_TO_RADIANS));
}
