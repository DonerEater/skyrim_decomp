// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UISaveLoadManager, BSSaveDataEvent, BGSSaveLoadManagerEvent: EXE_RTTI STANDIN; the bases and their offsets come from the image
// UISaveLoadManager::entryList, UISaveLoadManager::batchSize, UISaveLoadManager::unk61: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager, playerIDNameMap, UISaveLoadManager::unk48, UISaveLoadManager::unk50, UISaveLoadManager::unk58: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CharacterListStep98f600, CharacterTable98f600, CharacterNameMap98f600: STANDIN GUESS(low)
// CharacterListStep98f600::movie, CharacterListStep98f600::entry, CharacterListStep98f600::id, CharacterListStep98f600::flags, CharacterListStep98f600::manager, CharacterTable98f600::Function990f50, CharacterNameMap98f600::unk00, CharacterNameMap98f600::table, a_step, unk000: GUESS(low)
// UISaveLoadManager::Function98f600, a_movie, unk10, ReportListFilled, args, entry, id, flags, kAllCharactersId, g_saveLoadManager3223e60, g_string18eecd4, g_name18eece4, g_name19852f4, g_text1985300, kMethodName1985170: GUESS(low)
// BSTEventSink, GPtr, GFxMovieView, GFxValue, FxResponseArgs, Function117a9d0: from declarations/BSTEventSink.h, skyrim/interface/GFxMovieView_91c1f0.h and skyrim/interface/FxDelegateArgs_94bb30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BSTEventSink.h"
#include "skyrim/interface/FxDelegateArgs_94bb30.h"
#include "skyrim/interface/GFxMovieView_91c1f0.h"

class BSSaveDataEvent;
struct BGSSaveLoadManagerEvent;

class UISaveLoadManager;

// What the step for one character needs to add a line to the list; passed as one object to the walk over the characters.
struct CharacterListStep98f600
{
    GPtr<GFxMovieView>& movie;
    GFxValue&           entry;
    GFxValue&           id;
    GFxValue&           flags;
    UISaveLoadManager*  manager;
};

// The table inside the map of the character names, as far as the callee needs it.
class CharacterTable98f600
{
public:
    void Function990f50(const CharacterListStep98f600& a_step);  // callee at 0x990f50; presumably adds a line for every character
};

// The names of the known characters. The callee gets the map without its first eight bytes, so the table is a part of its own.
struct CharacterNameMap98f600
{
    std::uint64_t        unk00;  // 00
    CharacterTable98f600 table;  // 08
};

// Declared again: the merged views of the map do not separate the table that the callee walks.
class BGSSaveLoadManager
{
public:
    std::uint8_t           unk000[0x70];     // 000
    CharacterNameMap98f600 playerIDNameMap;  // 070; the offset comment in CommonLibSSE-NG says 078
};
static_assert(offsetof(BGSSaveLoadManager, playerIDNameMap) == 0x70, "playerIDNameMap offset");
static_assert(offsetof(CharacterNameMap98f600, table) == 0x08, "table offset");

extern BGSSaveLoadManager* g_saveLoadManager3223e60;  // 0x3223e60
extern const char          g_string18eecd4[];         // 0x18eecd4
extern const char          g_name18eece4[];           // 0x18eece4
extern const char          g_name19852f4[];           // 0x19852f4
extern const char          g_text1985300[];           // 0x1985300
extern const char          kMethodName1985170[];      // 0x1985170

// The number of the list line that stands for all characters.
constexpr double kAllCharactersId = 4294967295.0;

// Fills the lists of saved games in the menus. Declared again: the merged views have the bases without the members that
// are used here, or the members without the bases.
class UISaveLoadManager :
    public BSTEventSink<BSSaveDataEvent>,         // 00
    public BSTEventSink<BGSSaveLoadManagerEvent>  // 08
{
public:
    void Function98f600(GPtr<GFxMovieView>& a_movie);  // compared: 0x98f600

    std::uint8_t  unk10[0x20];  // 10
    GFxValue      entryList;    // 30
    std::uint64_t unk48;        // 48
    std::uint64_t unk50;        // 50
    std::uint64_t unk58;        // 58
    std::uint8_t  batchSize;    // 60
    bool          unk61;        // 61
};
static_assert(offsetof(UISaveLoadManager, entryList) == 0x30, "entryList offset");
static_assert(offsetof(UISaveLoadManager, unk61) == 0x61, "unk61 offset");
