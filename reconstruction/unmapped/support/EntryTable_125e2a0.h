// Source exposure: mixed (the pinned image listing; through the included headers: community declarations, CrashLogger PDB names, sibling game-code names and bodies, 2013 map names, type information of the image).
// Code origin: original reconstruction from the pinned image listing; the table is the one of FreeFunction_125e490.h, the array comes from bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryTable_125e2a0, EntryPayload_125e2a0, FindByPooledName, pooledName, unk68, unk000, entries: GUESS(low) STANDIN; the image has no name for them
// BSFixedString129b610: declared and labelled in the included header; the function compares the addresses of two texts, which works for pooled texts only
// a_name, item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSFixedString129b610.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "FreeFunction_125e490.h"

// One more text behind the ones FreeFunction_125e490.h knows.
struct EntryPayload_125e2a0 : EntryPayload_125e490
{
    std::uint8_t         unk68[0x30];  // 68
    BSFixedString129b610 pooledName;   // 98
};
static_assert(offsetof(EntryPayload_125e2a0, pooledName) == 0x98, "pooledName offset");

// The table of FreeFunction_125e490.h. Its records are shared pointers: a copy counts one more holder at offset 8 of the second word.
class EntryTable_125e2a0
{
public:
    // The first entry with this pooled name, or nothing.
    std::shared_ptr<EntryPayload_125e2a0> FindByPooledName(const char* a_name) const;  // compared: 0x125e2a0

    std::uint8_t                                                           unk000[0x228];  // 000
    BSTArray<std::shared_ptr<EntryPayload_125e2a0>, BSTArrayHeapAllocator> entries;        // 228
};
static_assert(offsetof(EntryTable_125e2a0, entries) == offsetof(EntryTable_125e490, entries), "entries offset");
