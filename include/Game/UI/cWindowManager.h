#ifndef GAME_UI_CWINDOWMANAGER_H
#define GAME_UI_CWINDOWMANAGER_H

#include <list>

#include "Core/CoreClasses.h"
#include "Core/VTable.h"
#include "Game/Core/Matrix.h"
#include "Game/Core/UViewport.h"
#include "Game/Core/cHashTable.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cStlAllocator.h"
#include "Game/Core/cString.h"
#include "Game/Core/cVector2.h"
#include "Game/Input/InputInterface.h"
#include "Game/Rendering/cDisplayListener.h"

class AActor;
class UEngine;
class cSceneLight;
class cSceneObject;
class cFont;
class cWindow;
class cWindowFactory;

// Something the window manager updates until it is finished and then deletes.
class cWindowTask
{
public:
    virtual bool IsFinished();
    UNKNOWN_VIRTUALS(1, 1);
    virtual void Update(float DeltaTime);
};

typedef std::list<cWindow*, cStlAllocator<cWindow*> > cWindowList;

// Owns the windows of the user interface, which it loads from T3UI.ini. Windows are laid out on a
// screen of an assumed size and stretched to the real one. The windows the player opened (menus, books)
// form a stack: only the front one gets input, and it may pause the game.
class cWindowManager : public cInputListener, public cDisplayListener
{
public:
    cWindowManager();

    virtual bool OnCommand(int Command, int Action, UViewport* Viewport);
    virtual ~cWindowManager();
    virtual void Tick(float DeltaTime);
    virtual void RefreshOpenWindows();
    virtual void OpenWindow(cWindow* Window);
    virtual bool SetPendingWindow(cWindow* Window); // OpenPendingWindow opens it later

    virtual void OnDisplayEvent(int Event, int A, int B);

    static void Init(cWindowManager* Manager, UEngine* Engine, UViewport* Viewport, cWindowFactory* Factory);
    void SetViewport(UViewport* Viewport);
    void LoadConfig(const FString& File);

    cWindow* FindWindowByName(const cString& Name);
    // The child of Parent of that name, else as above.
    cWindow* FindWindowByName(const cString& Name, cWindow* Parent);
    // Makes the window that a section of a UI file describes, or returns the one of that name.
    cWindow* LoadWindow(cWindow* Parent, const FString& File, const FString& Section);
    cPtrArray<cWindow> FindWindowsByType(int Type); // EWindowType
    cWindow* GetCurrentWindow();        // the front one of the open windows
    bool IsCurrentWindow(cWindow* Window);
    void OpenPendingWindow();
    cWindow* CloseCurrentWindow(bool Unpause);
    void CloseWindow(cWindow* Window);
    void DeleteWindow(cWindow* Window);
    void DeleteAllWindows();
    void UpdatePause();                 // pauses the game when an open window asks for it
    void SetExclusiveWindows(const cPtrArray<cWindow>& Windows); // while there are any, only these update

    bool HandleKey(int Key, int Action, float Delta);
    int Exec(const char* Command);      // as if typed in the console
    int Exec(const char* Command, FOutputDevice& Out); // asks the visible windows until one takes it
    void PlaySound(const cString& Sound, bool Force);

    // The assumed screen, in its own pixels or from -1 to 1.
    cVector2 GetUIScreenSize();
    void GetUIScreenScale(float* X, float* Y); // real pixels for each assumed one
    FVector ScreenToUIPosition(int X, int Y);
    void UIPositionToScreen(FVector* Position, int* X, int* Y);
    FVector UIPositionToWorld(const FVector* Position, float Distance); // from the camera; -1: the usual one
    FVector WorldToUIPosition(const FVector* Position);
    FMatrix* GetScreenMatrix();
    FMatrix* FUN_109e44b0();
    int IsAbsoluteLayout(const cString& Name);

    bool UsesMouse();                   // a window that listens for clicks is open or closes
    int GetCursorX();                   // on the assumed screen
    int GetCursorY();
    void ShowCursor();
    void HideCursor();

    AActor* SpawnActor(UClass* Class);
    void DeleteActor(AActor* Actor);

    cFont* FindFont(cString& Name, int* Found); // or SMALL_FONT, MEDIUM_FONT, DEFAULT_FONT
    // As cFont::Draw, in pixels of the assumed screen.
    void DrawText(cFont* Font, float X, float Y, const cString& Text, DWORD Color, float Width, float Height,
                  int Flags);

    void DeleteTasks();
    void UpdateTasks(float DeltaTime);
    void CollectFlesh(cPtrArray<cSceneObject>* Objects, cPtrArray<cSceneLight>* Lights, cWindow* Window,
                      bool OnlyVisible);
    void DrawWindow(cWindow* Window, cIntArray* Unused);
    void FUN_109e55c0(cWindow* Window);
    void UpdateProjection();

    cPtrArray<cWindow> m_Windows;       // 0x008, all but those inside another
    cPtrArray<cWindow> m_ExclusiveWindows; // 0x014
    cHashTable<cString, cWindow*> m_WindowsByFullName; // 0x020, "Parent.Child"
    cHashTable<cString, cWindow*> m_WindowsByName; // 0x03C
    cHashTable<cString, cWindow*> Unknown58; // 0x058, where FindWindowByName looks first
    cWindowList m_OpenWindows;          // 0x074
    cWindow* m_PendingWindow;           // 0x094
    UViewport* m_Viewport;              // 0x098
    UEngine* m_Engine;                  // 0x09C
    int m_PauseRequested;               // 0x0A0
    int m_BlackScreenRequested;         // 0x0A4
    cWindowFactory* m_Factory;          // 0x0A8
    int m_UpdatingPause;                // 0x0AC
    float m_ViewportWidth;              // 0x0B0
    float m_ViewportHeight;             // 0x0B4
    char UnknownB8[0x14];
    cVector2 m_ScreenSize;              // 0x0CC, AssumedUIScreenWidth and AssumedUIScreenHeight
    float m_FieldOfView;                // 0x0D4, of the camera that shows the actors
    char UnknownD8[0x40];
    FMatrix Unknown118;                 // 0x118
    FMatrix m_ScreenMatrix;             // 0x158, from -1 to 1 to real pixels
    bool m_Ortho;                       // 0x198
    FMatrix Unknown19C;                 // 0x19C
    float Unknown1DC;                   // 0x1DC
    float m_CameraDistance;             // 0x1E0
    int m_AbsoluteLayout;               // 0x1E4, positions are pixels, else they go from -1 to 1
    cPtrArray<cWindowTask> m_Tasks;     // 0x1E8
    FColor m_AmbientColor;              // 0x1F4
    cWindow* m_FirstWindow;             // 0x1F8, gets input before the others
    bool Unknown1FC;                    // 0x1FC
    int m_Camera;                       // 0x200
    int m_SecondCamera;                 // 0x204, for the windows with WINFLAG_SecondCamera
    int m_Muted;                        // 0x208, only forced sounds play
    bool Unknown20C;                    // 0x20C
    int m_SavedCursorX;                 // 0x210, where the cursor was before a window took it, or -1
    int m_SavedCursorY;                 // 0x214
    int m_MouseWindowCount;             // 0x218, open windows that listen for clicks
    int m_ClosingCount;                 // 0x21C, above 0 while CloseWindow runs
};

extern cWindowManager* GWindowManager;  // 0x10F35DC4, really a cT3WindowManager
extern bool GBlackScreen;                // the world is not drawn

// Opens a window, or closes it when it is in front already.
inline void ToggleWindow(cWindow* Window)
{
    if (!GWindowManager->IsCurrentWindow(Window))
        GWindowManager->OpenWindow(Window);
    else
        GWindowManager->CloseCurrentWindow(true);
}

#endif // GAME_UI_CWINDOWMANAGER_H
