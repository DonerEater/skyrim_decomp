// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions::SyncCharacterFromSaveFile: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::SyncCharacterFromSaveFile
// LookupFormByID: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it TESForm::LookupFormById
// BGSSaveLoadFileEntry, BGSSaveLoadManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Filter6236e0, Filter6236e0::Filter6236e0, Filter6236e0::unk00, Filter6236e0::unk04, BGSSaveLoadManager::Function6236e0, BGSSaveLoadManager::Function6239f0, BGSSaveLoadManager::Function623910, g_saveLoadManager3223e60, CharacterFileFinder, CharacterFileFinder::CharacterFileFinder, CharacterFileFinder::fileName, CharacterFileFinder::operator(), CharacterFileFinder::playerForm, CharacterFileFinder::target, kPlayerBaseFormID, g_syncEnabled20b6178, g_string18432d0, g_string18432f8, g_string1843330: GUESS(low)
#pragma once

#include "ConsoleFunctions.h"

class BGSSaveLoadFileEntry;

// Which save files the manager lists; the command passes -1 and 1, and their meaning is not known.
struct Filter6236e0
{
    Filter6236e0(std::int32_t a_unk00, std::int32_t a_unk04) : unk00(a_unk00), unk04(a_unk04) {}

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
};

class BGSSaveLoadManager
{
public:
    void                             Function6236e0(const Filter6236e0& a_filter);  // compared callee: 0x6236e0
    BSTArray<BGSSaveLoadFileEntry*>& Function6239f0();                              // compared callee: 0x6239f0
    void                             Function623910();                              // compared callee: 0x623910
};

extern BGSSaveLoadManager* g_saveLoadManager3223e60;

// Looks for the save file with the given name and copies the character stored in it.
class CharacterFileFinder
{
public:
    CharacterFileFinder(const char (&a_fileName)[260], TESForm*& a_playerForm, TESObjectREFR*& a_target) :
        fileName(a_fileName), playerForm(a_playerForm), target(a_target)
    {}

    BSContainer::ForEachResult operator()(BGSSaveLoadFileEntry* a_entry);  // compared callee: 0x384070

private:
    const char (&fileName)[260];  // 00
    TESForm*&       playerForm;     // 08
    TESObjectREFR*& target;         // 10
};

TESForm* LookupFormByID(std::uint32_t a_formID);  // compared callee: 0x1e5860

// The form ID of the player's base record.
constexpr std::uint32_t kPlayerBaseFormID = 7;

extern bool g_syncEnabled20b6178;

extern const char g_string18432d0[];
extern const char g_string18432f8[];
extern const char g_string1843330[];
