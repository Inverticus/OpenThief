#include "Game/AI/PlayerPawn.h"

#include <math.h>

#include "Engine/EngineClasses.h"
#include "Game/AI/AIEnums.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/LevelExtra.h"

// FUNCTION: 0x10BBE5B0
APawn* GetPlayerPawn(ULevel* Level)
{
    APawn* Player = GEngineSystems->m_PlayerPawn;
    if (!Player)
    {
        for (int i = 0; i < Level->Actors.Num(); i++)
        {
            AActor* Actor = Level->Actors(i);
            if (Actor && Actor->IsA(APawn::StaticClass()) && Virtuals(Actor)->IsPlayer())
            {
                Player = (APawn*)Actor;
                break;
            }
        }
        return Player;
    }
    return Player;
}

// FUNCTION: 0x10BBE6E0
APawn* GetPawnNearestToPlayer(ULevel* Level, bool OnlyAlive)
{
    APawn* Player = GetPlayerPawn(Level);
    if (!Player)
        return 0;

    float NearestDistance = 1e10f;
    APawn* Nearest = 0;
    AController* Controller = Level->GetLevelInfo()->ControllerList;
    while (Controller)
    {
        if (Controller->Pawn)
        {
            if (!((cPawnVirtuals*)Controller->Pawn)->IsPlayer())
            {
                if (Controller->Pawn->IsA(APawn::StaticClass()))
                {
                    if (!OnlyAlive || Virtuals(Controller->Pawn)->GetHealthState() != HealthState_Dead)
                    {
                        int Hidden = 0;
                        if (!Controller->Pawn->GetPropertyValue(PROP_Hidden, &Hidden) || Hidden == 0)
                        {
                            APawn* Pawn = Controller->Pawn;
                            float X = Player->Location.X - Pawn->Location.X;
                            float Y = Player->Location.Y - Pawn->Location.Y;
                            float Z = Player->Location.Z - Pawn->Location.Z;
                            float Distance = sqrtf(Z * Z + Y * Y + X * X);
                            if (Distance < NearestDistance)
                            {
                                NearestDistance = Distance;
                                Nearest = Pawn;
                            }
                        }
                    }
                }
            }
        }
        Controller = Controller->nextController;
    }
    return Nearest;
}
