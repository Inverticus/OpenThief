#ifndef GAME_PLAYER_LOOKSPEED_H
#define GAME_PLAYER_LOOKSPEED_H

// How far the player turns for what he pushes the look stick, before the camera's zoom is added. Some of
// his states turn it down and back up.
float GetBaseLookSpeed();
void SetBaseLookSpeed(float Speed);
float GetLookSpeed();                   // with the zoom

#endif // GAME_PLAYER_LOOKSPEED_H
