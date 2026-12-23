#ifndef GAME_UI_CLASS_10E81A60_H
#define GAME_UI_CLASS_10E81A60_H

#include "Game/Core/cIntArray.h"
#include "Game/UI/cWindow.h"

// What the health and glyph meters of the HUD share.
class Class_10E81A60 : public cWindow
{
public:
    Class_10E81A60();
    virtual ~Class_10E81A60();

    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void Update(float DeltaTime);
    virtual void ApplyState(int State, int OldState);
    virtual int Unknown109() = 0;       // the value shown
    virtual int Unknown110() = 0;       // the most it can show
    virtual bool Unknown111(float DeltaTime) = 0;

    cIntArray Unknown118;               // 0x118
    char Unknown124[0x28];              // 0x124
};

#endif // GAME_UI_CLASS_10E81A60_H
