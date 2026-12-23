#include "Game/AI/Class_10BAF8E0.h"

#include "Game/AI/Class_10E97CA8.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cDiagnosticShape.h"

// FUNCTION: 0x10BAF8E0
void Class_10BAF8E0::DrawShapes(Class_10A68D20* Canvas)
{
    if (FindIndex(0x4B) == -1)
        return;

    cPtrArray<cDiagnosticShape> Shapes;
    GAIGlobals->Unknown10->FUN_10c0c460(Shapes);
    while (Shapes.m_Count > 0)
    {
        cDiagnosticShape* Shape = Shapes[0];
        Shape->Draw(Canvas);
        delete Shape;
        Shapes.EraseSwap(0);
    }
}
