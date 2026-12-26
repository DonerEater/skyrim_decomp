// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names, also with layouts through HeldReference.h; names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, references, spinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AttachReference, ExitReferenceListLock: CRASHLOGGER_PDB(59818@2026.10.24)
// lootBag, DetermineCOCPlacement, FillLootBag, CreateLootBagAtRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LootBagFiller, ReferenceVisitor2cf200, fill, CellReferenceSet, ForEach, a_visitor, unk00, _capacity, _free, _good, _sentinel, _entries, a_reference, unkB8, a_position, a_angle, a_persistent, unk18, unk20, a_lootBag, g_lootBagObject21a3690: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLock.h"
#include "../refs/HeldReference.h"

// Puts one reference that belongs in the loot bag into it.
struct LootBagFiller
{
    TESObjectREFR*& lootBag;  // 00
};

// Hands the references of a set on to another visitor.
struct ReferenceVisitor2cf200
{
    LootBagFiller* fill;  // 00
};

// The references of a cell: a hash set, without the first word that the community layout gives it.
class CellReferenceSet
{
public:
    void ForEach(const ReferenceVisitor2cf200& a_visitor);  // callee at 0x2cf200

    std::uint32_t  unk00;      // 00
    std::uint32_t  _capacity;  // 04
    std::uint32_t  _free;      // 08
    std::uint32_t  _good;      // 0C
    const void*    _sentinel;  // 10
    std::uint64_t  unk18;      // 18
    void*          _entries;   // 20, the slots, each a reference and the next slot
};

class TESObjectCELL : public TESForm
{
public:
    // Creates an empty loot bag at a reference of this cell, or where a visitor would arrive, and fills it.
    TESObjectREFR* CreateLootBagAtRef(TESObjectREFR* a_reference);  // compared: 0x2c4fe0

    std::uint8_t     unk20[0x70];           // 20
    CellReferenceSet references;            // 90
    std::uint8_t     unkB8[0x120 - 0xB8];  // B8
    BSSpinLock       spinLock;              // 120

private:
    void DetermineCOCPlacement(NiPoint3& a_position, NiPoint3& a_angle);         // callee at 0x2c36c0
    void AttachReference(TESObjectREFR* a_reference, bool a_persistent);         // callee at 0x2d6f80
    void ExitReferenceListLock();                                                // callee at 0x2cbef0
    void FillLootBag(TESObjectREFR* a_lootBag);
};
static_assert(offsetof(TESObjectCELL, references) == 0x90, "references offset");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "spinLock offset");

// The object that stands for a loot bag; skyrim_shared/world/TESObjectCELL_2c5160.h declares it as g_form21a3690.
extern TESBoundObject* g_lootBagObject21a3690;  // at 0x21a3690
