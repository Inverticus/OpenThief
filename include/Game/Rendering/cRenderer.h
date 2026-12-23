#ifndef GAME_RENDERING_CRENDERER_H
#define GAME_RENDERING_CRENDERER_H

#include "Game/Core/cArray.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cMatrix3.h"
#include "Game/Rendering/Direct3D8.h"

class cCamera;
class cSceneLight;
class cSceneObject;
class cTextBatch;
class Class_10953EC0;

// A picture that is drawn besides the main one: its own camera, and the objects that only it shows.
struct cRenderView
{
    char Unknown00[0xC];
    cCamera* m_Camera;                  // 0x0C
    cPtrArray<cSceneObject> m_Objects;  // 0x10
    cIntArray Unknown1C;                // 0x1C, emptied with the objects in each frame
    cIntArray Unknown28;                // 0x28
    int Unknown34;                      // 0x34
    int Unknown38;                      // 0x38
    bool Unknown3C;                     // 0x3C
    int m_Users;                        // 0x40, who asked for it
};

// Draws the frames: it collects what is visible of the scene and draws it in passes.
class cRenderer
{
public:
    // The passes that options turn off.
    enum { PASS_Unknown4 = 4, PASS_Unknown5 = 5, PASS_Fog = 6, PASS_Unknown7 = 7 };

    cRenderer();
    virtual ~cRenderer();
    virtual void Virtual1() = 0;
    virtual void Virtual2() = 0;
    virtual void Virtual3() = 0;
    virtual void Virtual4() = 0;
    virtual void Virtual5() = 0;

    bool IsPassDrawn(int Pass);
    void ClearLists();                  // forgets what is visible and in the views
    void ShowViewObjects();             // the objects of the views are visible

    void AddTextBatch(cTextBatch* Batch); // to be drawn in this frame
    void FUN_10925db0(Class_10953EC0* Line);

    cCamera* GetViewCamera(int View);
    void ReleaseView(int View);         // its camera goes with the last user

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
    cIntArray Unknown8C;                // 0x8C
    cIntArray Unknown98;                // 0x98
    cPtrArray<cSceneObject> m_VisibleKind3; // 0xA4, those of KIND_Unknown3
    cPtrArray<cSceneObject> m_SavedKind3; // 0xB0
    cIntArray m_Effects;                // 0xBC, what is done to the whole picture; pointers
    char UnknownC8[0x10];
    void* m_Bloom;                      // 0xD8, the effect of the console command BLOOM
    cArray<cRenderView> m_Views;        // 0xDC
};

extern cRenderer* GRenderer;            // 0x10F2C734

#endif // GAME_RENDERING_CRENDERER_H
