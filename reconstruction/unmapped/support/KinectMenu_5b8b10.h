// Source exposure: mixed (CrashLogger PDB names; CommonLibSSE-NG declarations; the pinned image listing; declarations of KinectMenu_5b8350.h, bscore/AutoMemContext.h and thirdparty/scaleform/GArrayDataBase_e5f480.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; the form of the constructor follows this project's reconstruction of 0x9878e0 (reconstruction/unmapped/support/TutorialMenu_9878e0.h).
// BSScaleformManager, BSScaleformManager::LoadMovie, ScaleModeType, a_menu, a_view, a_fileName, a_mode, a_backgroundAlpha: CRASHLOGGER_PDB(59818@2026.10.24)
// ScaleModeType::kNoBorder, GetVariable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_scaleformManager369b060, g_kinectMovieName, g_kinectRootPath, kMenuFlags, kDepthPriority, kMenuMemoryContext, context, a_value, a_path: GUESS(low)
// MenuMovieView, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10: GUESS(low); the Unk_ names say the slot
// KinectMenu, IMenu, KinectGFxValue, KinectEventSource, g_kinectEventManager, uiMovie, root, menuFlags, depthPriority, Function5b8620, eventSource, AddEventSink, a_size: from KinectMenu_5b8350.h, labelled there
// GMemory, pGlobalHeap, Alloc: from thirdparty/scaleform/GArrayDataBase_e5f480.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../thirdparty/scaleform/GArrayDataBase_e5f480.h"
#include "KinectMenu_5b8350.h"

// The movie that a menu shows. The slots before GetVariable are named by their place.
class MenuMovieView
{
public:
    virtual ~MenuMovieView();     // 00
    virtual void Unk_01(void);  // 01
    virtual void Unk_02(void);  // 02
    virtual void Unk_03(void);  // 03
    virtual void Unk_04(void);  // 04
    virtual void Unk_05(void);  // 05
    virtual void Unk_06(void);  // 06
    virtual void Unk_07(void);  // 07
    virtual void Unk_08(void);  // 08
    virtual void Unk_09(void);  // 09
    virtual void Unk_0A(void);  // 0A
    virtual void Unk_0B(void);  // 0B
    virtual void Unk_0C(void);  // 0C
    virtual void Unk_0D(void);  // 0D
    virtual void Unk_0E(void);  // 0E
    virtual void Unk_0F(void);  // 0F
    virtual void Unk_10(void);  // 10
    virtual bool GetVariable(KinectGFxValue* a_value, const char* a_path);  // 11
};

// How a movie is fitted to the screen.
enum class ScaleModeType : std::uint32_t
{
    kNoBorder = 3,
};

// The loader of the interface movies; only the function used here is declared.
class BSScaleformManager
{
public:
    bool LoadMovie(IMenu* a_menu, MenuMovieView*& a_view, const char* a_fileName, ScaleModeType a_mode,
        float a_backgroundAlpha);  // callee at 0x116fda0
};
extern BSScaleformManager* g_scaleformManager369b060;

extern const char g_kinectMovieName[];
extern const char g_kinectRootPath[];

// Loads the movie of the menu, takes its root object, sets how and where the menu is shown and signs it up for the
// events of the Kinect.
inline KinectMenu::KinectMenu()
{
    // what the bits stand for is not known here
    constexpr std::uint32_t kMenuFlags = 0x18800;
    // the menu's place in the stack of menus
    constexpr std::uint8_t kDepthPriority = 6;

    if (g_scaleformManager369b060->LoadMovie(this, uiMovie, g_kinectMovieName, ScaleModeType::kNoBorder, 0.0f)) {
        uiMovie->GetVariable(&root, g_kinectRootPath);
    }
    menuFlags = kMenuFlags;
    depthPriority = kDepthPriority;
    Function5b8620();
    g_kinectEventManager->eventSource.AddEventSink(this);
}

// Takes the memory of the menu from the global heap of the movie library.
inline void* KinectMenu::operator new(std::size_t a_size)
{
    return GMemory::pGlobalHeap->Alloc(a_size, nullptr);
}
