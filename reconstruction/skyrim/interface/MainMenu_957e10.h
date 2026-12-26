// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the 2013 symbol map; the pinned image listing; through the included headers, sibling decompilation code and sibling-build symbol names).
// Code origin: reconstruction from the pinned image listing; StoreMovie, the operators, CreateMenu and the movie class follow skyrim/interface/ModManagerMenu_5b7f70.h and .cpp of pull request 4577 at 5a0fb00bf7 (same contributor, MIT), whose creator follows the merged skyrim/interface/Console_909ad0.h (MIT)
// Adapted bodies: MainMenu::StoreMovie, MainMenu::operator new, MainMenu::operator delete and MainMenu::CreateMenu, after KeepMovie, the operators and Create of ModManagerMenu_5b7f70.h and .cpp of pull request 4577 at 5a0fb00bf7 (same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MainMenu, BSTEventSink, BSSystemEvent, BSSaveDataEvent, BSGamepadEvent, GFxFunctionHandler, BSWin32GamerProfile, BSSystemUtility, BSWin32SystemUtility, BSSaveDataSystemUtility, BSWin32SaveDataSystemUtility: EXE_RTTI STANDIN; the bases and their offsets come from the image
// MainMenu::MainMenu, MainMenu::CreateMenu: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger files both under StartMenu, the tables that the constructor stores are those of MainMenu
// MainMenu::~MainMenu, MainMenu::ProcessEvent, MainMenu::Call, gamerIconTexture, unk68, unk6C, unk6D, unk6E, a_event, a_eventSource, a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieView, GFxMovieView::~GFxMovieView, GFxMovieView::Release, BSScaleformExternalTexture, BSScaleformExternalTexture::SetTexture, NiTexture, BSTEventSource, BSTEventSource::AddEventSink, a_texture, a_sink: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// gamebryoTexture, renderTarget, filePath: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScaleformExternalTexture::BSScaleformExternalTexture, BSScaleformExternalTexture::~BSScaleformExternalTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged unmapped/support/Obj116f410.h has the first as a function of an unknown owner
// GetSaveDataSystemUtility, BSWin32SystemUtility::GetProcessUtility: GUESS(low); named as in skyrim_shared/saveload/BGSSaveLoadManager_622290.h and bsinput/BSWin32SystemUtility_1598ef0.h
// g_fixedString3258290: GUESS(low); the merged unmapped/support/FixedString3258290.h has it under this name, with a class of its own for the string
// g_target3258220, g_flag3258201: GUESS(low); named as in the merged unmapped/support units and in skyrim/interface/MainMenu_9590e0.h; the constructor stores the menu itself in the first
// GFxMovieView::AddRef, Slot01 to Slot44, BSWin32GamerProfile::~BSWin32GamerProfile, Slot02, a_first, a_second, Functioncfac80, Function600210, a_mode, unk0C, MainMenu::StoreMovie, MainMenu::Function95c820, a_size, a_menu, context, FixedText260, a_string, a_maxLength: GUESS(low)
// g_flag3258202, g_number3258228, g_mainMenuMovie3258250, g_text20bb2b8, g_number20bb2e8, g_text20b01f0, g_mainMenuMovieName197b800, kMainMenuFlags, kMainMenuDepth, kMenuMemoryContext: GUESS(low)
// AutoMemContext, IMenu, GPtr, BSStringT_19ebc0, FixedLengthMemoryManagementPol, GMemory: from bscore/AutoMemContext.h, skyrim/interface/IMenu_929240.h, unmapped/support/BSStringT_19ebc0.h and thirdparty/scaleform/GArrayDataBase_e5f480.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "declarations/BSTEventSink.h"
#include "skyrim/interface/IMenu_929240.h"
#include "thirdparty/scaleform/GArrayDataBase_e5f480.h"
#include "unmapped/support/BSStringT_19ebc0.h"

class NiTexture;
class BSGamepadEvent;
class BSSystemEvent;
class BSSaveDataEvent;

// The movie of a menu; the slots before Release are listed by number only. Declared again: the merged views stop short
// of slot 0x45 or come with menu bases of their own.
class GFxMovieView
{
public:
    virtual ~GFxMovieView();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Release();  // 45

    void AddRef();  // callee at 0xcf31e0
};

// A texture that a movie shows under a name. Declared again: the merged headers give it neither a constructor nor a destructor.
class BSScaleformExternalTexture
{
public:
    BSScaleformExternalTexture();   // callee at 0x116f410
    ~BSScaleformExternalTexture();  // callee at 0x116f430

    void SetTexture(NiTexture* a_texture);  // callee at 0x116f4f0

    NiTexture*    gamebryoTexture;  // 00
    std::uint32_t renderTarget;     // 08
    std::uint32_t unk0C;            // 0C
    const char*   filePath;         // 10
};
static_assert(sizeof(BSScaleformExternalTexture) == 0x18, "BSScaleformExternalTexture size");

// Sends an event to the sinks that were added; only the call that adds one is declared.
template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);  // callees at 0x1b5440 and 0x62f900
};

// Declared again: the merged views of the four utility classes below give no function that adds a sink. Partial views.
class BSSystemUtility : public BSTEventSink<BSGamepadEvent>, public BSTEventSource<BSSystemEvent>
{
};

class BSWin32SystemUtility : public BSSystemUtility
{
public:
    static BSWin32SystemUtility* GetProcessUtility();  // callee at 0x1598ef0
};

class BSSaveDataSystemUtility : public BSTEventSource<BSSaveDataEvent>
{
public:
    virtual ~BSSaveDataSystemUtility();  // 00
};

class BSWin32SaveDataSystemUtility : public BSSaveDataSystemUtility
{
};

BSWin32SaveDataSystemUtility* GetSaveDataSystemUtility();  // callee at 0x159a8d0

// Declared again: the merged bsinput/BSWin32GamerProfile.h has slot 0x2 without the arguments that are passed here.
class BSWin32GamerProfile
{
public:
    virtual ~BSWin32GamerProfile();                                     // 00
    virtual void Slot01();                                              // 01
    virtual void Slot02(std::uint32_t a_first, const char* a_second);  // 02
};

BSWin32GamerProfile* Functioncfac80();  // callee at 0xcfac80; returns the profile object that it builds on the first call

void Function600210(std::uint32_t a_mode);  // callee at 0x600210

class MainMenu;

// A text with room for 260 characters in the object itself.
using FixedText260 = BSStringT_19ebc0<char, 0x104, FixedLengthMemoryManagementPol>;

extern MainMenu*          g_target3258220;       // 0x3258220
extern bool               g_flag3258201;         // 0x3258201
extern bool               g_flag3258202;         // 0x3258202
extern std::uint16_t      g_number3258228;       // 0x3258228
extern GPtr<GFxMovieView> g_mainMenuMovie3258250;  // 0x3258250
extern FixedText260       g_fixedString3258290;  // 0x3258290
extern const char*        g_text20bb2b8;         // 0x20bb2b8
extern std::uint32_t      g_number20bb2e8;       // 0x20bb2e8
extern const char*        g_text20b01f0;         // 0x20b01f0
extern const char         g_mainMenuMovieName197b800[];  // 0x197b800

// callee at 0x19ebc0; its body is compared in unmapped/support/BSStringT_19ebc0.cpp.
extern template bool FixedText260::Set(const char* a_string, std::uint32_t a_maxLength);

// The flags and the depth the constructor gives the menu.
constexpr std::uint32_t kMainMenuFlags = 0x20581;
constexpr std::int8_t   kMainMenuDepth = 9;

// The memory context menus are created in.
constexpr std::uint32_t kMenuMemoryContext = 0x46;

// The main menu. Declared again: the merged views have neither the constructor nor the bases as classes.
class MainMenu :
    public IMenu,
    public BSTEventSink<BSSystemEvent>,
    public BSTEventSink<BSSaveDataEvent>,
    public GFxFunctionHandler
{
public:
    MainMenu();  // compared: 0x957e10
    ~MainMenu() override;

    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_menu) { GMemory::pGlobalHeap->Free(a_menu); }

    static MainMenu* CreateMenu();  // compared: 0x95e790

    BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>* a_eventSource) override;      // 01
    BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSource<BSSaveDataEvent>* a_eventSource) override;  // 01
    void Call(Params& a_params) override;                                                                                         // 01

    // Stores the menu's movie as the current main menu movie, with a reference of its own.
    void StoreMovie()
    {
        if (uiMovie.object) {
            uiMovie.object->AddRef();
        }
        if (g_mainMenuMovie3258250.object) {
            g_mainMenuMovie3258250.object->Release();
        }
        g_mainMenuMovie3258250.object = uiMovie.object;
    }

    void Function95c820();  // callee at 0x95c820; presumably gives the loaded movie its variables

    BSScaleformExternalTexture gamerIconTexture;  // 50
    std::uint32_t              unk68;             // 68
    std::uint8_t               unk6C;             // 6C
    std::uint8_t               unk6D;             // 6D
    std::uint8_t               unk6E;             // 6E
};
static_assert(offsetof(MainMenu, gamerIconTexture) == 0x50, "gamerIconTexture offset");
static_assert(offsetof(MainMenu, unk68) == 0x68, "unk68 offset");
static_assert(sizeof(MainMenu) == 0x70, "the size the creator allocates");
