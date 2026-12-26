// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the stand-ins and the constructor are taken from skyrim/interface/LevelUpMenu_94af20.h of pull request 4634 at 25741b858b (same contributor, MIT), where the constructor is inlined into the creator; the default object lookup follows the merged skyrim_shared/forms/Owner145c60.cpp (MIT)
// Adapted bodies: LevelUpMenu::LevelUpMenu, GetLevelUpMusic and PlayMusic, from skyrim/interface/LevelUpMenu_94af20.h of pull request 4634 at 25741b858b (same contributor, MIT); GetLevelUpMusic goes back to Owner145c60::Function145c60 in skyrim_shared/forms/Owner145c60.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LevelUpMenu, BGSMusicType, BSMusicEvent: EXE_RTTI STANDIN; the bases and their offsets come from the image
// BSIMusicType, BSIMusicType::DoUpdate, BSMusicEvent::MUSIC_MESSAGE_TYPE, kAdd, BSMusicEvent::musicType, BSMusicEvent::msgType, GFxMovieView, LevelUpMenu::~LevelUpMenu, unk30, kLevelUpMusic, kUsesCursor, kExactFit: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputDeviceManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSInputDeviceManager::Functioncf97b0: GUESS(low); named as in bsinput/BSInputDeviceManager_cf97b0.h
// GFxMovieView::Functiond00200, a_script, a_format, LevelUpMenu::LevelUpMenu, GetLevelUpMusic, manager, PlayMusic, a_manager, a_music, request: GUESS(low)
// g_inputDeviceManager3204b30, g_musicManager31a57a0, g_levelUpMovieName1978978, g_captureFocusName1978988, g_emptyText1b58020, kLevelUpMenuFlags: GUESS(low)
// IMenu, BSMusicManager, BGSDefaultObjectManager, TESForm: from skyrim/interface/IMenu_929240.h, bsaudio/BSMusicManager_11b46e0.h and skyrim_shared/world/BGSDefaultObjectManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsaudio/BSMusicManager_11b46e0.h"
#include "skyrim/interface/IMenu_929240.h"
#include "skyrim_shared/world/BGSDefaultObjectManager.h"

// The movie of a menu. Declared again: the merged views do not have this call, and the view in LoginMenu_57e020.h, an
// unrelated menu, lists the virtual functions, which this unit does not call.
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
    LevelUpMenu();  // compared: 0x94a920
    ~LevelUpMenu() override;

    bool unk30;  // 30
};
static_assert(offsetof(LevelUpMenu, unk30) == 0x30, "unk30 offset");
static_assert(sizeof(LevelUpMenu) == 0x38, "LevelUpMenu size");
