#include "Game/UI/cLightWindow.h"

// FUNCTION: 0x109E4970
cLightWindow::cLightWindow() : m_Light(0)
{
}

// FUNCTION: 0x109E4990
void cLightWindow::Update(float DeltaTime)
{
    cWindow::Update(DeltaTime);
}

// FUNCTION: 0x109E6110
void cLightWindow::GetFlesh(cPtrArray<cFleshObject>* Objects, cPtrArray<cFleshLight>* Lights)
{
    if (Lights)
        Lights->Append(m_Light);
}
