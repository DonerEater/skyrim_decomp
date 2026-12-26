// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x399680 CountList399680::AddCount
// CI hash: 0x399680 ?AddCount@CountList399680@@QEAAXPEBVCountedItem399680@@PEAVCountTarget399680@@@Z
// Adapted bodies: none
#include "CountList399680_399680.h"
#include "../../bscore/AutoMemContext.h"

constexpr std::uint32_t kMemoryContext = 0x6F;

// The entry has the number of the item and the count.
void CountList399680::AddCount(const CountedItem399680* a_item, CountTarget399680* a_target)
{
    AutoMemContext   context(kMemoryContext);
    CountEntry399680 entry;
    entry.id = a_item->id;
    entry.count = a_item->GetCount(a_target);
    if (entry.count != 0) {
        entries.Add(entry);
    }
}
