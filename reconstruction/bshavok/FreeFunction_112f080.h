// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function112f080, IndexPair_112f080, index, unk04, a_target, a_source, a_offset, entry: GUESS(low)
// ExpandOne: from bshavok/PackfileSectionHeader_ca15f0.h, labelled there
// hkArray: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

struct IndexPair_112f080
{
    // Leaves both members as they are.
    IndexPair_112f080() {}

    std::int32_t index;  // 00
    std::int32_t unk04;  // 04
};
static_assert(sizeof(IndexPair_112f080) == 0x8, "IndexPair_112f080 size");

// Adds the entries of one array to another, with a_offset added to the first number of each.
void Function112f080(hkArray<IndexPair_112f080>& a_target, const hkArray<IndexPair_112f080>& a_source, std::int32_t a_offset);  // compared: 0x112f080
