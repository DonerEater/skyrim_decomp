// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESObjectWEAP: EXE_RTTI STANDIN; partial views, other headers declare their own
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// TESObjectWEAP::kStaff, TESObjectWEAP::kNonPlayable, TESObjectWEAP::IsStaff, TESObjectWEAP::animationType, TESObjectWEAP::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetDroppedWeapon, ExtraDataList::GetDroppedShieldTorchStaff: SYMBOLS(tesv-2013-map); candidate names, matched to the functions by the extra-data type they handle
// TESObjectWEAP::IsPlayable, TESObjectWEAP::unk20: GUESS(low)
// a_out, found, record, node, item, base, weapon: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataListRefs.h"

// Searches of the dropped item list. The original grouping is not known.

// A weapon form, as far as this unit reads it.
class TESObjectWEAP : public TESForm
{
public:
    static constexpr std::uint8_t kStaff = 8;
    static constexpr std::uint8_t kNonPlayable = 1 << 7;

    bool IsStaff() const { return animationType == kStaff; }
    bool IsPlayable() const { return (flags & kNonPlayable) == 0; }

    std::uint8_t unk20[0x17D];   // 020
    std::uint8_t animationType;  // 19D
    std::uint8_t flags;          // 19E
};
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");

// The list with the methods of this unit; its fields are in ExtraDataListBase.h.
class ExtraDataList : public ExtraDataListRefs
{
public:
    void GetDroppedWeapon(ObjectRefPtr& a_out) const;
    void GetDroppedShieldTorchStaff(ObjectRefPtr& a_out) const;
};
