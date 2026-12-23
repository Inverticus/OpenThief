#include "Game/UI/cT3CycleHilightWindow.h"

#include "Game/UI/WindowConfig.h"

// FUNCTION: 0x10B405B0
cT3CycleHilightWindow::cT3CycleHilightWindow()
{
}

// FUNCTION: 0x10B40610 ??1cT3CycleHilightWindow@@UAE@XZ

// FUNCTION: 0x10B46C90
void cT3CycleHilightWindow::LoadConfig(const FString& File, const FString& Section)
{
    cActorWindow::LoadConfig(File, Section);
    m_ClearPosition = FVector(0, 0, 0);
    LoadConfigVector(m_ClearPosition, "ClearPos_", File, Section);
}
