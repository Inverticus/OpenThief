#ifndef GAME_AI_CLASS_10BA9D80_H
#define GAME_AI_CLASS_10BA9D80_H

class APawn;
class PawnWrapper;

// A piece of pathfinding work that runs a slice at a time and gives up once it has taken too long.
class Class_10BA9D80
{
public:
    virtual void Virtual0();
    virtual bool Virtual1();            // whether it is only for the pawn it was started for
    virtual void Virtual2();
    virtual void Virtual3();
    virtual void Virtual4(int A);       // ends it

    int FUN_10ba9ae0(int A2, int A3, int A4, int A5, int A6, int A7, int A8, int A9, int A10, PawnWrapper* Owner,
                     int A13);
    // 2 when it may not run, 0 once it took too long, else what a slice returns.
    int UpdateWithTimeout(int A2, int A3, int A4, int A5, int A6, int A7, int A8, int A9, int A10, PawnWrapper* Owner,
                          bool Unlimited, int A13);

    char Unknown04[4];
    float m_Elapsed;                    // 0x08
    APawn* m_Pawn;                      // 0x0C
};

#endif // GAME_AI_CLASS_10BA9D80_H
