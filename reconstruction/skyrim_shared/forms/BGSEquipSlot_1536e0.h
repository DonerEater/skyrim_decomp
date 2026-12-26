// Source exposure: mixed (community declarations; Address Library names; the pinned image listing; through BSTArray.h, BaseFormComponent.h and TESForm.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEquipSlot, BGSEquipSlot::parentSlots, BGSEquipSlot::flags, BGSDefaultObjectManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetDefaultObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// DEFAULT_OBJECTS, DEFAULT_OBJECTS::DEFAULT_OBJECT, ::kLeftHandEquip, ::kRightHandEquip, ::kVoiceEquip: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_index: GUESS(low)
// BGSEquipSlot::Function1536e0, BGSEquipSlot::GetParent, EquipSource, ::kLeft, ::kRight, ::kOther, ::kInstant, BGSEquipSlot::unk3C: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "declarations/TESForm.h"

// The fixed indices of the forms below.
struct DEFAULT_OBJECTS
{
    enum DEFAULT_OBJECT : std::uint32_t
    {
        kLeftHandEquip = 19,
        kRightHandEquip = 20,
        kVoiceEquip = 22
    };
};

// The forms the game looks up by a fixed index.
class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);
};

class BGSEquipSlot : public TESForm
{
public:
    // The answers of the function below, with the values that CommonLibSSE-NG gives MagicSystem::CastingSource.
    enum EquipSource : std::uint32_t
    {
        kLeft = 0,
        kRight = 1,
        kOther = 2,
        kInstant = 3
    };

    // Tells which hand this slot belongs to; the voice slot counts as kOther, and a slot without a known parent as kInstant.
    EquipSource Function1536e0() const;

    BGSEquipSlot* GetParent(std::uint32_t a_index) const { return static_cast<BGSEquipSlot* const*>(parentSlots.data)[a_index]; }

    BSTArray<BGSEquipSlot*> parentSlots;  // 20
    std::uint32_t flags;                  // 38
    std::uint32_t unk3C;                  // 3C
};
static_assert(offsetof(BGSEquipSlot, parentSlots) == 0x20, "BGSEquipSlot::parentSlots offset");
