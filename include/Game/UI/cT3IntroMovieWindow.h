#ifndef GAME_UI_CT3INTROMOVIEWINDOW_H
#define GAME_UI_CT3INTROMOVIEWINDOW_H

#include "Game/UI/cWindow.h"

class Class_10E7AD44;

// Shows a text for a while and then plays the intro movie.
class cT3IntroMovieWindow : public cWindow
{
public:
    void SetListener(Class_10E7AD44* Listener);
    void Reset();                       // back to the text

    cWindow* m_MovieWindow;             // 0x118, once the movie plays
    cWindow* m_IntroWindow;             // 0x11C, Intro_Window in T3UI.ini: the text
    Class_10E7AD44* m_Listener;         // 0x120, told when the movie ends or a key stops it
    float m_Elapsed;                    // 0x124
    float m_IntroTime;                  // 0x128, Intro_Time: seconds until the movie
    cString m_Video;                    // 0x12C, Video
    char Unknown130[4];                 // 0x130
};

#endif // GAME_UI_CT3INTROMOVIEWINDOW_H
