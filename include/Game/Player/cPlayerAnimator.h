#ifndef GAME_PLAYER_CPLAYERANIMATOR_H
#define GAME_PLAYER_CPLAYERANIMATOR_H

// Plays the player's motions, by motion number, through the handler each one has.
class cPlayerAnimator
{
public:
    void Play(int Motion, float Start, float Rate, int Flags, int A, int B, float Blend);
    void ResetHandler(int Motion);
    void SetRate(float Rate, int Flags);
};

#endif // GAME_PLAYER_CPLAYERANIMATOR_H
