// Source exposure: mixed (the public Fallout 4 sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_9_o2.cpp:301
// BGSKeyword: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// a_number, kDeletedBit, kFurnitureScaleKeyword, kLoadedCell: GUESS(low)
// From the included headers, labelled there: TESForm, TESObjectREFR, ExtraDataList, Actor, AIProcess, PlayerCharacter (skyrim_shared/refs/TESObjectREFR_6b2000.h); BGSDefaultObjectManager (skyrim_shared/forms/BGSDefaultObjectManager_8f57c0.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_fd90b0.h"
#include "skyrim_shared/forms/BGSDefaultObjectManager_8f57c0.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

// The number of the form flag of a deleted form.
constexpr std::uint32_t kDeletedBit = 5;
// guess: from this state on the cell's references are loaded.
constexpr std::uint8_t kLoadedCell = 2;

class BGSKeyword : public TESForm
{
};

// guess: the number of the keyword of furniture that brings its user to the plain scale; the community header names one like it, under another number (kKeywordScaleActorTo10).
constexpr std::uint32_t kFurnitureScaleKeyword = 0xE7;

// The default keyword of that number, or null while it is not set.
inline BGSKeyword* BGSDefaultObjectManager::GetKeyword(std::uint32_t a_number)
{
    return static_cast<BGSKeyword*>(GetSingleton()->ObjectIfReady(a_number));
}
