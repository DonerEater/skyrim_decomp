// Source exposure: mixed (community declarations; Address Library names; the pinned image listing; through BSTArray.h, BaseFormComponent.h and TESForm.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1536e0 BGSEquipSlot::Function1536e0
// CI hash: 0x1536e0 ?Function1536e0@BGSEquipSlot@@QEBA?AW4EquipSource@1@XZ
// Adapted bodies: none
#include "BGSEquipSlot_1536e0.h"

// Compares the slot with the left hand, right hand and voice slots, and goes on with its first parent when it is none of them.
BGSEquipSlot::EquipSource BGSEquipSlot::Function1536e0() const
{
    if (this == BGSDefaultObjectManager::GetDefaultObject(DEFAULT_OBJECTS::kLeftHandEquip)) {
        return kLeft;
    }
    if (this == BGSDefaultObjectManager::GetDefaultObject(DEFAULT_OBJECTS::kRightHandEquip)) {
        return kRight;
    }
    if (this == BGSDefaultObjectManager::GetDefaultObject(DEFAULT_OBJECTS::kVoiceEquip)) {
        return kOther;
    }
    return parentSlots.size != 0 ? GetParent(0)->Function1536e0() : kInstant;
}
