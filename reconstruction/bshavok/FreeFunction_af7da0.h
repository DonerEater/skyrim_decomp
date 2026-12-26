// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionaf7da0, Entryaf7da0, Listaf7da0, first, second, owner, entries, unk00, unk30, unk38, a_owner, a_list: GUESS(low) STANDIN; the list and its owner are not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "ContainerArray.h"
#include "hkReferencedObject_aa26b0.h"

// Two objects that are kept for an owner.
struct Entryaf7da0
{
    std::uint64_t       unk00[4];  // 00
    hkReferencedObject* first;     // 20
    hkReferencedObject* second;    // 28
    std::uint32_t       unk30;     // 30
    std::int32_t        owner;     // 34, the number of the owner
    std::uint64_t       unk38[2];  // 38
};
static_assert(sizeof(Entryaf7da0) == 0x48, "Entryaf7da0 size");

struct Listaf7da0
{
    std::uint64_t               unk00[2];  // 00
    ContainerArray<Entryaf7da0> entries;   // 10
};
static_assert(offsetof(Listaf7da0, entries) == 0x10, "Listaf7da0::entries offset");

void Functionaf7da0(std::int32_t a_owner, Listaf7da0* a_list);  // compared: 0xaf7da0
