// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x296650 FormGroups296650::Add
// CI hash: 0x296650 ?Add@FormGroups296650@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "FormGroups296650_296650.h"
#include "../../bscore/AutoMemContext.h"

constexpr std::uint32_t kMemoryContext = 0x59;
constexpr std::uint32_t kDoor = 0x1D;

// Items that can be in an inventory and doors that lead somewhere have groups of their own besides the group of the type.
void FormGroups296650::Add(TESObjectREFR* a_reference)
{
    AutoMemContext      context(kMemoryContext);
    const std::uint32_t type = a_reference->baseObject->formType;
    if (IsInventoryFormType(static_cast<std::uint8_t>(type))) {
        inventoryItems.Add(a_reference);
    }
    FormGroup295d80* const group = GetGroup(type);
    if (group) {
        group->Add(a_reference);
    }
    if (type == kDoor && a_reference->GetTeleportData()) {
        connectedDoors.Add(a_reference);
    }
}
