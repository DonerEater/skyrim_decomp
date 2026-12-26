// Source exposure: mixed (the pinned image listing; community declarations, the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9b5ed0 RecordCache_9b5ed0::GetOrCreate
// Adapted bodies: none
#include "RecordCache_9b5ed0.h"

// Finds the record of a number, or makes an empty one and remembers it.
void RecordCache_9b5ed0::GetOrCreate(std::uint32_t a_key, RecordPtr_9b5ed0& a_out)
{
    if (!map.Lookup(a_key, a_out) || !a_out.record) {
        const AutoMemContext context(kMemoryContext);
        a_out.Reset(new Record_9b5ed0());
        map.table.Set(a_key, a_out);
    }
}
