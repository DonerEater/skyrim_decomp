// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units; permitted sibling game code; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESSoulGem, linkedSoulGem, currentSoul, soulCapacity, GetContainedSoul, unk10A, unk10C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESObjectMISC: EXE_RTTI
// a_level, node, list, TESSoulGem::unk030: GUESS(low)
// From the included headers, labelled there: TESForm, TESBoundObject, ExtraDataList, SOUL_LEVEL (skyrim_shared/refs/TESObjectREFR_6b2000.h); BSSimpleList (bscore/BSSimpleList_3033e0.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

// Partial view: the first base of a soul gem; the bases after the bound object stand as unnamed members of the gem.
class TESObjectMISC : public TESBoundObject
{
public:
    ~TESObjectMISC() override;  // 00
};

// Partial view: the bases after the first one stand among the unnamed members.
class TESSoulGem : public TESObjectMISC
{
public:
    // The soul the gem comes with.
    SOUL_LEVEL GetContainedSoul() const { return static_cast<SOUL_LEVEL>(currentSoul); }

    std::uint64_t unk030[26];     // 030
    TESSoulGem*   linkedSoulGem;  // 100
    std::uint8_t  currentSoul;    // 108
    std::uint8_t  soulCapacity;   // 109
    std::uint16_t unk10A;         // 10A
    std::uint32_t unk10C;         // 10C
};
static_assert(offsetof(TESSoulGem, currentSoul) == 0x108, "TESSoulGem::currentSoul offset");

// True when the object is a soul gem that comes with a soul.
inline bool InventoryEntryData::IsFilledSoulGem() const
{
    return object && object->formType == FormType::SoulGem &&
           static_cast<TESSoulGem*>(object)->GetContainedSoul() != SOUL_LEVEL::kNone;
}
