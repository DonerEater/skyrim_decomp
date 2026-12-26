// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the function is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413f0000_b_f4.cpp:1328
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AddRefItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name stands in the comment above the sibling body
// InventoryChanges: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetContainer2e8660, GetInventoryChanges22b2c0, GetDisplayFullName2f08d0: CRASHLOGGER_PDB(59818@2026.10.24); TESObjectREFR::GetContainer, TESObjectREFR::GetContainerChanges and TESObjectREFR::GetDisplayFullName, here as plain functions
// ExtraDataCount::GetCount1648f0: CRASHLOGGER_PDB(59818@2026.10.24); ExtraDataList::GetCount
// CanContainerHold1e0bf0, SetReferenceHandle161750, ExtraDataCount, InventoryChanges::RemoveReference230cc0, MarkAsPickedUp2f38a0, AddReferenceItem2e7b60, ShowInventoryChange935d60, SendInventoryUpdate98dea0, kText19aab88, kText19aabc0, kText19aaaf8, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/papyrus/DelayFunctor_a48340.h"

extern const char kText19aab88[];
extern const char kText19aabc0[];
extern const char kText19aaaf8[];

class TESContainer;

class InventoryChanges
{
public:
    bool RemoveReference230cc0(TESObjectREFR* a_item, TESObjectREFR* a_newContainer, bool a_silent);  // compared callee: 0x230cc0
};

// The part of the extra data that a contained reference uses.
class ExtraDataCount
{
public:
    std::int16_t GetCount1648f0() const;                                 // compared callee: 0x1648f0
    void         SetReferenceHandle161750(const ObjectRefHandle& a_ref);  // compared callee: 0x161750
};

TESContainer*     GetContainer2e8660(const TESObjectREFR* a_ref);         // compared callee: 0x2e8660
bool              CanContainerHold1e0bf0(FormType a_type);                // compared callee: 0x1e0bf0
InventoryChanges* GetInventoryChanges22b2c0(TESObjectREFR* a_ref);        // compared callee: 0x22b2c0
const char*       GetDisplayFullName2f08d0(TESObjectREFR* a_ref);         // compared callee: 0x2f08d0
void              MarkAsPickedUp2f38a0(TESObjectREFR* a_ref);             // compared callee: 0x2f38a0
void              AddReferenceItem2e7b60(TESObjectREFR* a_container, TESObjectREFR* a_item, std::int32_t a_count, bool a_first, bool a_second);  // compared callee: 0x2e7b60
void              ShowInventoryChange935d60(TESBoundObject* a_object, std::int32_t a_count, bool a_added, bool a_playSound, const char* a_name);  // compared callee: 0x935d60
void              SendInventoryUpdate98dea0(TESObjectREFR* a_container, TESForm* a_item);                                                        // compared callee: 0x98dea0

inline ExtraDataCount& GetCounts(TESObjectREFR* a_ref)
{
    return reinterpret_cast<ExtraDataCount&>(a_ref->extraList);
}

void AddRefItem(TESObjectREFR* a_target, TESObjectREFR* a_item, bool a_silent, std::uint32_t a_stackID, VM* a_vm);
