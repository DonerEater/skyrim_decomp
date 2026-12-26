// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: reconstruction from the pinned image listing; the constructor follows the merged unmapped/support/ModManagerMenu_5aef50.cpp, the creator the merged skyrim/interface/Console_909ad0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModManagerMenu: EXE_RTTI
// GFxMovieView, GFxMovieView::Release, UIMessageQueue, UI_MESSAGE_TYPE, kHide, IUIMessageData, InterfaceStrings, InterfaceStrings::modManagerMenu, a_menuName, a_type, a_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ModManagerMenu::ModManagerMenu, ModManagerMenu::sub_140523220, UIMessageQueue::AddMessage, useTransparentBackground: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieView::AddRef, Slot01 to Slot44, ModManagerMenu::Create, ModManagerMenu::KeepMovie, kModManagerMenuFlags, kModManagerMenuDepth, kMenuMemoryContext, unk000: GUESS(low)
// g_modManagerMovie32111a8, g_interfaceStrings21a05c8, g_uiMessageQueue21a05c0, g_modManagerMovieName18f4a30, a_size, a_menu, context: GUESS(low)
// Adapted bodies: ModManagerMenu::ModManagerMenu is the body of the merged unmapped/support/ModManagerMenu_5aef50 (CC0-1.0); operator new and Create follow the merged skyrim/interface/Console_909ad0.h (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "skyrim/interface/IMenu_929240.h"
#include "skyrim/interface/MenuControls_95ee10.h"
#include "thirdparty/scaleform/GArrayDataBase_e5f480.h"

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

// Declared again: the merged views end before the name of the mod manager menu.
struct InterfaceStrings
{
    BSFixedString unk000[0x32];    // 000
    BSFixedString modManagerMenu;  // 190
};
static_assert(offsetof(InterfaceStrings, modManagerMenu) == 0x190, "modManagerMenu offset");

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kHide = 3
};

class IUIMessageData;

// Declared again: the merged views come with their own menu or string classes.
class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

extern GPtr<GFxMovieView> g_modManagerMovie32111a8;   // 0x32111a8
extern InterfaceStrings* g_interfaceStrings21a05c8;   // 0x21a05c8
extern UIMessageQueue* g_uiMessageQueue21a05c0;       // 0x21a05c0
extern const char g_modManagerMovieName18f4a30[];     // 0x18f4a30

constexpr std::uint32_t kModManagerMenuFlags = 0x799;
constexpr std::int8_t kModManagerMenuDepth = 9;

// The memory context menus are created in.
constexpr std::uint32_t kMenuMemoryContext = 0x46;

// Declared again: the merged views have no allocation function or leave the constructor in its own unit.
class ModManagerMenu : public IMenu, public MenuEventHandler, public GFxFunctionHandler
{
public:
    // Loads the movie, makes it the current mod manager movie and starts listening for input; asks for the menu to be
    // hidden when the movie cannot be loaded. The image also has this constructor as a function, at 0x5aef50.
    ModManagerMenu() : useTransparentBackground(false)
    {
        unk0D = true;
        menuFlags = kModManagerMenuFlags;
        inputContext = kMenuContext;
        depthPriority = kModManagerMenuDepth;
        if (g_scaleformManager369b060->LoadMovie(this, uiMovie, g_modManagerMovieName18f4a30, ScaleModeType::kNoBorder, 1.0f)) {
            KeepMovie();
            g_global31dfd78->RegisterHandler(this);
            sub_140523220();
        } else {
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->modManagerMenu, UI_MESSAGE_TYPE::kHide, nullptr);
        }
    }

    ~ModManagerMenu() override;

    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_menu) { GMemory::pGlobalHeap->Free(a_menu); }

    // Makes the menu, with its memory booked under the menus' context.
    static ModManagerMenu* Create();  // compared: 0x5b7f70

    // Stores the menu's movie as the current mod manager movie, with a reference of its own.
    void KeepMovie()
    {
        if (uiMovie.object) {
            uiMovie.object->AddRef();
        }
        if (g_modManagerMovie32111a8.object) {
            g_modManagerMovie32111a8.object->Release();
        }
        g_modManagerMovie32111a8.object = uiMovie.object;
    }

    void sub_140523220();  // callee at 0x5af290

    bool useTransparentBackground;  // 50
};
static_assert(offsetof(ModManagerMenu, useTransparentBackground) == 0x50, "useTransparentBackground offset");
static_assert(sizeof(ModManagerMenu) == 0x58, "the size the creator allocates");
