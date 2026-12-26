// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x399c40 Owner399c40::Add
// CI hash: 0x399c40 ?Add@Owner399c40@@QEAAXPEAVSource399c40@@I@Z
// Adapted bodies: none
#include "Owner399c40_399c40.h"

// The allocation context for the entries.
constexpr std::uint32_t kEntryContext = 0x6F;

// The entry has an empty text, and no result without a source.
void Owner399c40::Add(Source399c40* a_source, std::uint32_t a_id)
{
    MemoryContextScope scope(kEntryContext);
    Entry399c40        entry(a_source, a_id);
    Insert(entry);
}
