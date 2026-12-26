// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included shared header).
// Code origin: the declaration follows the community class; bases and size as in the merged skyrim_shared/forms/BGSApparatus_286e20.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSDefaultObjectManager, BSTSingletonImplicit: EXE_RTTI
// BGSDefaultObjectManager::GetSingleton, BGSDefaultObjectManager::objects, BGSDefaultObjectManager::objectInit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetKeyword: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); static there too
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_9_o2.cpp:301
// BGSDefaultObjectManager::ObjectIfReady, BGSDefaultObjectManager::kDefaultObjectSlots, a_slot, a_number: GUESS(low)
// TESForm: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
#pragma once

#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

template <class T>
struct BSTSingletonImplicit
{
};

// The forms the game itself needs, by number.
class BGSDefaultObjectManager : public TESForm, public BSTSingletonImplicit<BGSDefaultObjectManager>
{
public:
    // The number of default object slots in this build.
    static constexpr std::uint32_t kDefaultObjectSlots = 0x174;

    BGSDefaultObjectManager();
    ~BGSDefaultObjectManager() override;  // 00

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // The default keyword of that number, or null while it is not set.
    static BGSKeyword* GetKeyword(std::uint32_t a_number);

    // A slot's object once the data files have filled it; nothing before.
    TESForm* ObjectIfReady(std::uint32_t a_slot) const { return objectInit[a_slot] ? objects[a_slot] : nullptr; }

    TESForm* objects[kDefaultObjectSlots];     // 020
    bool     objectInit[kDefaultObjectSlots];  // BC0
};
static_assert(sizeof(BGSDefaultObjectManager) == 0xD38, "BGSDefaultObjectManager size");
