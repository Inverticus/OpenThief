#ifndef GAME_UI_CATTRACTMODE_H
#define GAME_UI_CATTRACTMODE_H

#include "Game/UI/Class_10E7AD44.h"

class cT3IntroMovieWindow;
class cWindow;

// Plays the intro movie over the main menu when the player has not touched it for a while.
class cAttractMode : public Class_10E7AD44
{
public:
    virtual ~cAttractMode();
    virtual void Reset();
    virtual void Update(float DeltaTime);
    virtual void StopMovie();

    void SetPlayingMovie(bool Playing);

    cWindow* m_Menu;                    // 0x04
    cT3IntroMovieWindow* m_Movie;       // 0x08
    float m_Elapsed;                    // 0x0C, since the last reset
    int m_Timeout;                      // 0x10, Attract_Mode_Intro_Timeout in seconds
};

#endif // GAME_UI_CATTRACTMODE_H
