#ifndef GAME_PLAYER_CPLAYERPAWNPTR_H
#define GAME_PLAYER_CPLAYERPAWNPTR_H

class APlayerPawn;

// The player's pawn, kept from the first time that there is one.
class cPlayerPawnPtr
{
public:
    cPlayerPawnPtr() : m_Pawn(0) {}
    APlayerPawn* Get();
    void Set(APlayerPawn* Pawn);

private:
    APlayerPawn* m_Pawn;
};

cPlayerPawnPtr* GetPlayerPawnPtr();

#endif // GAME_PLAYER_CPLAYERPAWNPTR_H
