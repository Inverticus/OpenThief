#ifndef GAME_RENDERING_CRENDERER_H
#define GAME_RENDERING_CRENDERER_H

#include "Game/Core/cArray.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cMatrix3.h"
#include "Game/Core/cObjectArray.h"
#include "Game/Core/cRefPtr.h"
#include "Game/Rendering/Direct3D8.h"

#include <vector>

class cBloom;
class cCamera;
class cDiagnostic;
class cSceneEmitter;
class cSceneLight;
class cSceneObject;
class cScreenEffect;
class cTextBatch;
class Class_10953EC0;
class cLineBatch;

// A picture that is drawn besides the main one: its own camera, and the objects that only it shows. The UI
// has two of them for the actors in its windows.
struct cRenderView
{
    enum { FLAG_ClearDepth = 0x01 };    // it covers what was drawn before it

    cRenderView() : m_Camera(0), m_Flags(FLAG_ClearDepth), m_Order(0), m_AboveEffects(false), m_Users(0) {}
    cRenderView& operator=(const cRenderView& Other)
    {
        m_Ambient = Other.m_Ambient;
        m_Camera = Other.m_Camera;
        m_Objects.Assign(Other.m_Objects);
        m_Lights.Assign(Other.m_Lights);
        m_Emitters.Assign(Other.m_Emitters);
        m_Flags = Other.m_Flags;
        m_Order = Other.m_Order;
        m_AboveEffects = Other.m_AboveEffects;
        m_Users = Other.m_Users;
        return *this;
    }

    FVector m_Ambient;                  // 0x00, a color: the ambient light on its objects
    cCamera* m_Camera;                  // 0x0C
    cPtrArray<cSceneObject> m_Objects;  // 0x10
    cPtrArray<cSceneLight> m_Lights;    // 0x1C, emptied with the objects in each frame
    cPtrArray<cSceneEmitter> m_Emitters; // 0x28
    int m_Flags;                        // 0x34
    int m_Order;                        // 0x38, those with a lower one are drawn first
    bool m_AboveEffects;                // 0x3C, drawn after the screen effects, even over a black screen
    int m_Users;                        // 0x40, who asked for it
};

// Draws the frames: it collects what is visible of the scene and draws it in passes.
class cRenderer
{
public:
    // The passes that options turn off.
    enum { PASS_Unknown4 = 4, PASS_Unknown5 = 5, PASS_Fog = 6, PASS_Unknown7 = 7 };
    // m_Flags
    enum { FLAG_NoPresent = 0x20 };     // someone else begins, ends and shows the frame

    cRenderer();
    virtual ~cRenderer();
    virtual void Virtual1() = 0;
    virtual void Virtual2() = 0;
    virtual void Virtual3() = 0;
    virtual void Virtual4() = 0;
    virtual void Virtual5() = 0;

    void EndFrame(int Unknown);         // and shows it
    bool IsPassDrawn(int Pass);
    bool EndPass(int Pass);             // whether the pass was drawn
    void ClearLists();                  // forgets what is visible and in the views
    void ShowViewObjects();             // the objects of the views are visible

    // What the scene found, to be drawn in this frame. False if it is hidden, or was there.
    bool AddVisibleObject(cSceneObject* Object);
    void AddVisibleEmitter(cSceneEmitter* Emitter);
    void RemoveVisibleEmitter(cSceneEmitter* Emitter);
    void AddTextBatch(cTextBatch* Batch);
    void AddOutlines(cLineBatch* Outlines); // of windows
    void AddDebugLines(Class_10953EC0* Line);

    // The screen effects draw in the order of the list. Each is told of the start and the end of a frame.
    bool AddEffect(cScreenEffect* Effect, bool AtEnd); // false if it was there
    void RemoveEffect(cScreenEffect* Effect);
    void BeginEffects(float DeltaTime);
    void EndEffects();

    void AddDiagnostic(cRefPtr<cDiagnostic> Diagnostic);
    void RemoveDiagnostic(cRefPtr<cDiagnostic> Diagnostic);
    void RemoveDiagnosticAt(int Index);
    cRefPtr<cDiagnostic> GetDiagnostic(int Index);
    int GetDiagnosticCount();

    // The views, by their number.
    cCamera* GetViewCamera(int View);
    void ReleaseView(int View);         // its camera goes with the last user
    int GetViewFlags(int View);         // -1 without the view
    void SetViewFlags(int View, int Flags);
    void SetViewOrder(int View, int Order);
    void SetViewAboveEffects(int View, bool AboveEffects);
    void AddViewObject(int View, cSceneObject* Object);
    void AddViewLight(int View, cSceneLight* Light);
    void AddViewEmitter(int View, cSceneEmitter* Emitter);

    float m_DeltaTime;                  // 0x04, of the frame that is drawn
    cCamera* m_CurrentCamera;           // 0x08, at the start of the frame, with its place
    FVector m_CameraPosition;           // 0x0C
    cMatrix3 m_CameraRotation;          // 0x18
    int Unknown3C;                      // 0x3C
    int m_Flags;                        // 0x40
    int m_FrameCount;                   // 0x44
    int Unknown48;                      // 0x48
    bool Unknown4C;                     // 0x4C
    cPtrArray<cSceneObject> m_VisibleObjects; // 0x50
    cPtrArray<cSceneObject> m_SavedObjects; // 0x5C, a copy for the next picture from the same place
    cPtrArray<cTextBatch> m_TextBatches; // 0x68
    cPtrArray<cSceneLight> m_VisibleLights; // 0x74
    cPtrArray<cSceneLight> m_SavedLights; // 0x80
    cPtrArray<cLineBatch> m_Outlines; // 0x8C
    cPtrArray<Class_10953EC0> m_DebugLines; // 0x98
    cPtrArray<cSceneEmitter> m_VisibleEmitters; // 0xA4, those of KIND_Emitter
    cPtrArray<cSceneEmitter> m_SavedEmitters; // 0xB0
    cPtrArray<cScreenEffect> m_Effects; // 0xBC, what is done to the whole picture
    std::vector<cRefPtr<cDiagnostic> > m_Diagnostics; // 0xC8
    cBloom* m_Bloom;                    // 0xD8
    cObjectArray<cRenderView> m_Views;  // 0xDC
};

extern cRenderer* GRenderer;            // 0x10F2C734

extern int GSceneDrawCount;             // 0x10F31A54, the scenes drawn since the start
int GetSceneDrawCount();

#endif // GAME_RENDERING_CRENDERER_H
