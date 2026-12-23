#ifndef GAME_PLAYER_CBOWANIM_H
#define GAME_PLAYER_CBOWANIM_H

class AActor;

// Animates the mesh of the bow Garrett holds. It keeps nothing of its own.
class cBowAnim
{
public:
    void SetDraw(AActor* Bow, float Draw); // holds the drawing animation that far in
    void Fire(AActor* Bow);
};

#endif // GAME_PLAYER_CBOWANIM_H
