// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling-build symbol names).
// Code origin: reconstruction from the pinned image listing; the operators and CreateMenu follow the merged skyrim/interface/Console_909ad0.h (MIT), the default object lookup the merged skyrim_shared/forms/Owner145c60.cpp (MIT)
// Adapted bodies: LevelUpMenu::operator new, LevelUpMenu::operator delete and LevelUpMenu::CreateMenu, after the operators and creators of skyrim/interface/Console_909ad0.h; GetLevelUpMusic, after Owner145c60::Function145c60 in skyrim_shared/forms/Owner145c60.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LevelUpMenu, BGSMusicType, BSMusicEvent: EXE_RTTI STANDIN; the bases and their offsets come from the image
// LevelUpMenu::CreateMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIMusicType, BSIMusicType::DoUpdate, BSMusicEvent::MUSIC_MESSAGE_TYPE, kAdd, BSMusicEvent::musicType, BSMusicEvent::msgType, GFxMovieView, LevelUpMenu::~LevelUpMenu, unk30, BGSDefaultObjectManager::kLevelUpMusic, UI_MENU_FLAGS::kUsesCursor, ScaleModeType::kExactFit: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputDeviceManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSInputDeviceManager::Functioncf97b0: GUESS(low); named as in bsinput/BSInputDeviceManager_cf97b0.h
// GFxMovieView::Functiond00200, a_script, a_format, LevelUpMenu::LevelUpMenu, GetLevelUpMusic, manager, PlayMusic, a_manager, a_music, request, a_size, a_menu, context: GUESS(low)
// g_inputDeviceManager3204b30, g_musicManager31a57a0, g_levelUpMovieName1978978, g_captureFocusName1978988, g_emptyText1b58020, kMenuMemoryContext, kLevelUpMenuFlags: GUESS(low)
// AutoMemContext, IMenu, BSMusicManager, BGSDefaultObjectManager, TESForm, GMemory: from bscore/AutoMemContext.h, skyrim/interface/IMenu_929240.h, bsaudio/BSMusicManager_11b46e0.h, skyrim_shared/world/BGSDefaultObjectManager.h and thirdparty/scaleform/GArrayDataBase_e5f480.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsaudio/BSMusicManager_11b46e0.h"
#include "bscore/AutoMemContext.h"
#include "skyrim/interface/IMenu_929240.h"
#include "skyrim_shared/world/BGSDefaultObjectManager.h"
#include "thirdparty/scaleform/GArrayDataBase_e5f480.h"

// The movie of a menu. Declared again: the merged views do not have this call.
class GFxMovieView
{
public:
    bool Functiond00200(const char* a_script, const char* a_format, ...);  // callee at 0xd00200; presumably calls the named script function with arguments that the format describes
};

// Declared again: the merged views of the music form do not derive from the TESForm of the default object manager. Partial
// views.
class BSIMusicType
{
public:
    virtual void DoUpdate() = 0;  // 00
};

class BGSMusicType : public TESForm, public BSIMusicType
{
};

// Asks the music manager to do something with a piece of music. Declared again: the merged views come with
// event sink classes of their own.
struct BSMusicEvent
{
    enum class MUSIC_MESSAGE_TYPE : std::int32_t
    {
        kAdd = 0
    };

    BSIMusicType*      musicType;  // 00
    MUSIC_MESSAGE_TYPE msgType;    // 08
};
static_assert(offsetof(BSMusicEvent, msgType) == 0x08, "msgType offset");
static_assert(sizeof(BSMusicEvent) == 0x10, "BSMusicEvent size");

// Declared again: the merged class with this function comes with an event source that is not a template.
class BSInputDeviceManager
{
public:
    bool Functioncf97b0();  // callee at 0xcf97b0
};

extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // 0x3204b30
extern BSMusicManager*       g_musicManager31a57a0;        // 0x31a57a0
extern const char            g_levelUpMovieName1978978[];  // 0x1978978
extern const char            g_captureFocusName1978988[];  // 0x1978988
extern const char            g_emptyText1b58020[];         // 0x1b58020

// The memory context menus are created in.
constexpr std::uint32_t kMenuMemoryContext = 0x46;

constexpr std::uint32_t kLevelUpMenuFlags = 0x91;
constexpr std::uint32_t kUsesCursor = 1 << 2;

// The merged enumeration of the scale modes stops at 1.
constexpr ScaleModeType kExactFit = static_cast<ScaleModeType>(2);

// The place of the level-up music among the default objects.
constexpr std::uint32_t kLevelUpMusic = 12;

// Looks up the music for a new level; null while that default object is not set.
inline BGSMusicType* GetLevelUpMusic()
{
    static BGSDefaultObjectManager manager;
    return static_cast<BGSMusicType*>(manager.objectInit[kLevelUpMusic] ? manager.objects[kLevelUpMusic] : nullptr);
}

// Asks the music manager to add a piece of music.
inline void PlayMusic(BSMusicManager* a_manager, BSIMusicType* a_music)
{
    const BSMusicEvent request = { a_music, BSMusicEvent::MUSIC_MESSAGE_TYPE::kAdd };
    a_manager->ProcessEvent(&request, nullptr);
}

// The menu that opens when the player gains a level.
class LevelUpMenu : public IMenu
{
public:
    // Loads the movie and starts the level-up music. Without a usable gamepad the menu shows the cursor, otherwise the
    // movie is told to take the focus.
    LevelUpMenu() : unk30(false)
    {
        g_scaleformManager369b060->LoadMovie(this, uiMovie, g_levelUpMovieName1978978, kExactFit, 0.0f);
        PlayMusic(g_musicManager31a57a0, GetLevelUpMusic());
        menuFlags = kLevelUpMenuFlags;
        if (!g_inputDeviceManager3204b30->Functioncf97b0()) {
            menuFlags |= kUsesCursor;
        } else if (uiMovie.object) {
            uiMovie.object->Functiond00200(g_captureFocusName1978988, g_emptyText1b58020);
        }
        inputContext = kMenuContext;
    }

    ~LevelUpMenu() override;

    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_menu) { GMemory::pGlobalHeap->Free(a_menu); }

    static LevelUpMenu* CreateMenu();  // compared: 0x94af20

    bool unk30;  // 30
};
static_assert(offsetof(LevelUpMenu, unk30) == 0x30, "unk30 offset");
static_assert(sizeof(LevelUpMenu) == 0x38, "the size the creator allocates");
