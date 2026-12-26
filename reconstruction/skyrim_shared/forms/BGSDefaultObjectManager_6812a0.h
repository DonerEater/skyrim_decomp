// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the two bodies follow the community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028
// Adapted bodies: BGSDefaultObjectManager::GetObject and BGSDefaultObjectManager::IsObjectInitialized (CommonLibSSE-NG, MIT)
// BGSDefaultObjectManager, GetSingleton, GetObject, IsObjectInitialized, a_idx, objects, objectInit, DEFAULT_OBJECTS, DEFAULT_OBJECT, kWaitForDialoguePackage, kActionFlyStart, BGSEquipSlot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLeftHandEquip, GetRightHandEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as the merged skyrim_shared/world/BGSDefaultObjectManager.h declares them
// kDefaultObjectCount, unkD34: GUESS(low)
// TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm_2e1810.h"

class BGSEquipSlot;

struct DEFAULT_OBJECTS
{
    enum DEFAULT_OBJECT
    {
        kWaitForDialoguePackage = 33,
        kActionFlyStart = 86
    };
};

// The empty singleton base is left out.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::uint32_t kDefaultObjectCount = 0x174;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530
    static BGSEquipSlot* GetLeftHandEquip();         // callee at 0x38fa30
    static BGSEquipSlot* GetRightHandEquip();        // callee at 0x38fa40

    // Whether a default object is set.
    bool IsObjectInitialized(std::size_t a_idx) const { return objectInit[a_idx]; }
    // The default object at an index, or nothing when it is not set.
    TESForm* GetObject(std::size_t a_idx) const { return IsObjectInitialized(a_idx) ? objects[a_idx] : nullptr; }

    TESForm* objects[kDefaultObjectCount];  // 020
    bool objectInit[kDefaultObjectCount];   // BC0
    std::uint32_t unkD34;                   // D34
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");
