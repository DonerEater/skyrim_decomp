// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the 2013 map's symbol names; community declarations and the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1060190 BhkRagdollPenetrationUtil_1060190::Clear
// Adapted bodies: none
#include "BhkRagdollPenetrationUtil_1060190.h"

// Deletes the records and gives the array's storage back.
void BhkRagdollPenetrationUtil_1060190::Clear()
{
    AutoMemContext context(kUtilMemoryContext);
    for (std::uint32_t i = 0; i < records.size; ++i) {
        // The merged array class keeps its storage untyped.
        void* const* const stored = static_cast<void**>(records.data);
        delete static_cast<PenetrationRecord_1060190*>(stored[i]);
    }
    records.Clear();
    unk30 = 0;
}
