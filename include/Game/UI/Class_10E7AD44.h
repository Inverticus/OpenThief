#ifndef GAME_UI_CLASS_10E7AD44_H
#define GAME_UI_CLASS_10E7AD44_H

// What the main menu and the intro movie window know of cAttractMode, the only class derived from it.
class Class_10E7AD44
{
public:
    virtual ~Class_10E7AD44();
    virtual void Reset() = 0;
    virtual void Update(float DeltaTime) = 0;
    virtual void StopMovie() = 0;
};

#endif // GAME_UI_CLASS_10E7AD44_H
