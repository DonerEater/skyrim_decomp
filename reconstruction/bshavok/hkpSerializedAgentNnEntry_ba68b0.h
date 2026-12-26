// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names and layouts and community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the destructor over owning arrays follows ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in merged pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSerializedAgentNnEntry, hkpSerializedAgentNnEntry::~hkpSerializedAgentNnEntry: EXE_RTTI STANDIN; the destructor stores the virtual table that carries this type. The merged headers that declare the class give it a base whose destructor is out of line
// Memberba6760, Memberba6760::~Memberba6760: STANDIN GUESS(low); a member destroyed out of line
// Element20_ba68b0: STANDIN GUESS(low); only the size is known
// unk00, unk10, unk18, unk20, unk70, unk80, unk90, unkA0, unk140, unk168: GUESS(low); the element types stand for the element sizes
// Sharedaa2770, Sharedaa2770::RemoveReference: from bshavok/hkpBreakableConstraintData_b76080.h, labelled there
// OwningArray_bf67b0, hkReferencedObjectInlineView: from bshavok/hkaDefaultAnimationControlMapperData_bf67b0.h and bshavok/hkReferencedObjectInlineView.h, labelled there; the view stands for hkReferencedObject
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"
#include "bshavok/hkaDefaultAnimationControlMapperData_bf67b0.h"
#include "bshavok/hkpBreakableConstraintData_b76080.h"

// An element of the second array; only its size is known.
struct Element20_ba68b0
{
    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(Element20_ba68b0) == 0x20, "Element20_ba68b0 size");

// A member destroyed out of line.
class Memberba6760
{
public:
    ~Memberba6760();  // callee at 0xba6760; presumably frees the blocks that its two pointer arrays hold, and the arrays

    std::uint64_t unk00[5];  // 00
};
static_assert(sizeof(Memberba6760) == 0x28, "Memberba6760 size");

// A collision agent entry written out so that it can be saved.
class hkpSerializedAgentNnEntry : public hkReferencedObjectInlineView
{
public:
    // Releases the two objects at 0x10 and 0x18, then destroys the members, last one first.
    ~hkpSerializedAgentNnEntry() override;  // compared: 0xba68b0

    Sharedaa2770*                        unk10;        // 10
    Sharedaa2770*                        unk18;        // 18
    std::uint8_t                         unk20[0x50];  // 20
    OwningArray_bf67b0<std::uint8_t>     unk70;        // 70
    OwningArray_bf67b0<Element20_ba68b0> unk80;        // 80
    OwningArray_bf67b0<std::uint8_t>     unk90;        // 90
    std::uint8_t                         unkA0[0xA0];  // A0
    Memberba6760                         unk140;       // 140
    std::uint64_t                        unk168;       // 168
};
static_assert(offsetof(hkpSerializedAgentNnEntry, unk18) == 0x18, "hkpSerializedAgentNnEntry::unk18 offset");
static_assert(offsetof(hkpSerializedAgentNnEntry, unk70) == 0x70, "hkpSerializedAgentNnEntry::unk70 offset");
static_assert(offsetof(hkpSerializedAgentNnEntry, unk80) == 0x80, "hkpSerializedAgentNnEntry::unk80 offset");
static_assert(offsetof(hkpSerializedAgentNnEntry, unk90) == 0x90, "hkpSerializedAgentNnEntry::unk90 offset");
static_assert(offsetof(hkpSerializedAgentNnEntry, unk140) == 0x140, "hkpSerializedAgentNnEntry::unk140 offset");
static_assert(sizeof(hkpSerializedAgentNnEntry) == 0x170, "hkpSerializedAgentNnEntry size");
