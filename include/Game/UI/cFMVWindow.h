#ifndef GAME_UI_CFMVWINDOW_H
#define GAME_UI_CFMVWINDOW_H

#include "Game/UI/cWindow.h"

class cBinkMovie;

// A window that plays a movie.
class cFMVWindow : public cWindow
{
public:
    cFMVWindow();
    virtual ~cFMVWindow();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void Update(float DeltaTime);
    virtual void Stop();                // also when the movie has ended

    void Play(const cString& Name, int Loops);
    bool IsPlaying();
    bool IsPaused();
    cString GetMovieName();

    cBinkMovie* m_Movie;                // 0x118
    cString m_MovieName;                // 0x11C, the name of a .bik file
    bool m_Paused;                      // 0x120, never set
    bool m_AlterGamma;                  // 0x121, AlterGamma: the movie plays at a gamma of its own
};

#endif // GAME_UI_CFMVWINDOW_H
