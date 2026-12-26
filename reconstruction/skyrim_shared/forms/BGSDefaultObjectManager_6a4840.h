// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSDefaultObjectManager::GetObject and BGSDefaultObjectManager::IsObjectInitialized, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT)
// BSTSingletonImplicit, DEFAULT_OBJECT::kDefaultObjectCount, BGSDefaultObjectManager::unkD*, a_index: GUESS(low)
// DEFAULT_OBJECT, DEFAULT_OBJECT::kEveryActorAbility, DEFAULT_OBJECT::kActionRightAttack, DEFAULT_OBJECT::kActionRightRelease, DEFAULT_OBJECT::kActionSprintStart, DEFAULT_OBJECT::kActionSprintStop, DEFAULT_OBJECT::kKeywordSpecialFurniture, BGSDefaultObjectManager::GetSingleton, BGSDefaultObjectManager::IsObjectInitialized, BGSDefaultObjectManager::GetObject, BGSDefaultObjectManager::objects, BGSDefaultObjectManager::objectInit, a_idx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSDefaultObjectManager::GetDefaultObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm_6b3a20.h"

// The base of a class with one object; it has no data.
template <class T>
struct BSTSingletonImplicit
{
};

// The places of the default objects that are used here.
enum DEFAULT_OBJECT : std::uint32_t
{
    kEveryActorAbility = 24,
    kActionRightAttack = 49,
    kActionRightRelease = 51,
    kActionSprintStart = 65,
    kActionSprintStop = 66,
    kKeywordSpecialFurniture = 179,
    kDefaultObjectCount = 372
};

// The forms the game's code asks for by number.
class BGSDefaultObjectManager : public TESForm, public BSTSingletonImplicit<BGSDefaultObjectManager>
{
public:
    static BGSDefaultObjectManager* GetSingleton();                           // callee at 0x1c8530
    static TESForm*                 GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440

    // Whether a default object is set.
    bool IsObjectInitialized(std::size_t a_idx) const { return objectInit[a_idx]; }
    // The default object at an index, or nothing when it is not set.
    TESForm* GetObject(std::size_t a_idx) const { return IsObjectInitialized(a_idx) ? objects[a_idx] : nullptr; }

    TESForm*      objects[kDefaultObjectCount];     // 020
    bool          objectInit[kDefaultObjectCount];  // BC0
    std::uint32_t unkD34;                           // D34
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");
