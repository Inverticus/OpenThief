#ifndef GAME_ANIMATION_CANIMLISTENER_H
#define GAME_ANIMATION_CANIMLISTENER_H

// Hears of the animations of the pawn it is registered with (AddAnimListener).
class cAnimListener
{
public:
    virtual void OnAnimEnd(int Channel) = 0; // a channel of the pawn's mesh
    virtual bool UnknownVirtual1(int Unknown1, int Unknown2, int Unknown3) { return false; }
};

#endif // GAME_ANIMATION_CANIMLISTENER_H
