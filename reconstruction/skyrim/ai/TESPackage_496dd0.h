// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_f4.cpp:150 resembles IsBitSet (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:3977 (TESPackage::~TESPackage of an earlier game; read after drafting, only the meaning of the flag was taken from it)
// TESPackage::~TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// that 0x496dd0 is TESPackage::~TESPackage: CRASHLOGGER_PDB(59818@2026.10.24); the listing agrees
// PACKAGE_PROCEDURE_TYPE::kAlarm, PACKAGE_PROCEDURE_TYPE::kTrespass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadGame, BGSSaveLoadGame::unk000, BGSSaveLoadGame::flags340, BGSSaveLoadGame::kSaveLoadBit1, gBGSSaveLoadGame, IsBitSet, a_bits, a_bit: GUESS(low); the names of the merged unit bsmain/TES_1ab080.h, which calls the test TestBit; the global as in the merged skyrim_shared/saveload/BGSLoadGameBuffer.h
// TESDataHandler::Function1c2280: GUESS(low); the owner and name some merged units give it
// kTrespassEnabled: GUESS(low); after SetTrespassEnabled, which the cited sibling destructor calls at this place
// TESForm::ClearData, TESDataHandler, a_formID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESDataHandler::IsTemporaryFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim_shared/forms/TESForm.h
// TESDataHandler::singleton: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESPackage_680db0.h"
#include "../../bsmain/TaskQueueInterface_65b1f0.h"

// Partial view of the object that holds all game data.
class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    bool Function1c2280() const;                     // callee at 0x1c2280, true or false for the whole of the data
    bool IsTemporaryFormID(std::uint32_t a_formID);  // callee at 0x1c3680
};

// Guess: marks a package made at run time that lets its owner trespass.
constexpr std::uint32_t kTrespassEnabled = 1u << 11;

// Tests one bit of a word of flags by its number.
inline bool IsBitSet(std::uint32_t a_bits, std::uint32_t a_bit)
{
    return ((a_bits >> a_bit) & 1) != 0;
}

// Partial view.
class BGSSaveLoadGame
{
public:
    // Guess: a bit index into flags340.
    static constexpr std::uint32_t kSaveLoadBit1 = 1;

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags340;       // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags340) == 0x340, "BGSSaveLoadGame::flags340 offset");

extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18
