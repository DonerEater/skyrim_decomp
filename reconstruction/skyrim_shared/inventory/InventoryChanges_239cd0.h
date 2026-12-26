// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/forms/TESContainer.h and skyrim_shared/inventory/InventoryChanges.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESContainer, ContainerObject, TESBoundObject, TESObjectREFR, InventoryChanges, InventoryEntryData, BSSimpleList, entryList, owner: declared and labelled in the included headers
// RemoveItem, IsGold: CRASHLOGGER_PDB(59818@2026.10.24); the record has them as InventoryChanges::RemoveItem and TESContainer::IsGold; here RemoveItem is on the unit's InventoryChanges_239cd0 and IsGold is a free function, since the shared headers declare neither
// InventoryChanges_239cd0, RefHandle_239cd0: GUESS(low) STANDIN; InventoryChanges_239cd0 is the shared InventoryChanges with this unit's methods
// RemoveGold, GetContainer_2e8660, ShowItemRemoved_935d60, kRemoveReason, handle, a_reference, a_object, a_count, a_moveTo, a_quiet, a_show, a_extraList, a_reason, a_dropLocation, a_rotation, a_unk: GUESS(low)
// unk31df300: GUESS(low); the name and type bssystem/QueuedReference_194050.h uses for this global
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/TESContainer.h"
#include "skyrim_shared/inventory/InventoryChanges.h"

// The reference's container (the CrashLogger record has it as a member of the reference; the reference type is only
// forward-declared by the shared header, so it is called here as a free function).
TESContainer* GetContainer_2e8660(TESObjectREFR* a_reference);  // callee at 0x2e8660

// Whether the object is the gold item (the CrashLogger record has it as TESContainer::IsGold).
bool IsGold(TESBoundObject* a_object);  // callee at 0x1e0d00
// guess: shows the message that an item left the player's inventory.
void ShowItemRemoved_935d60(TESBoundObject* a_object, std::int32_t a_count, bool a_quiet, bool a_show, const char* a_unk);

// guess: the player.
extern TESObjectREFR* unk31df300;

// guess: the reason code under which the item is taken away.
constexpr std::int32_t kRemoveReason = 4;

// A reference handle, returned by value.
struct RefHandle_239cd0
{
    RefHandle_239cd0() : handle(0) {}

    std::uint32_t handle;  // 00
};

struct NiPoint3;

// The shared InventoryChanges with this unit's methods; the shared header declares neither of them.
class InventoryChanges_239cd0 : public InventoryChanges
{
public:
    // guess: takes the given amount of gold from the inventory.
    void RemoveGold(TESObjectREFR* a_reference, std::int32_t a_count, TESObjectREFR* a_moveTo);  // compared: 0x239cd0

    RefHandle_239cd0 RemoveItem(TESObjectREFR* a_reference, TESBoundObject* a_object, std::int32_t a_count,
        std::int32_t a_reason, void* a_extraList, TESObjectREFR* a_moveTo, const NiPoint3* a_dropLocation,
        const NiPoint3* a_rotation);  // callee at 0x22da70

    // The container of the owning reference, if there is an owner.
    TESContainer* GetContainer() { return owner ? GetContainer_2e8660(owner) : nullptr; }
};
static_assert(sizeof(InventoryChanges_239cd0) == sizeof(InventoryChanges), "adds no data");
