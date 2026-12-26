// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0x112f080 Function112f080
// Adapted bodies: none.
#include "FreeFunction_112f080.h"

#include "PackfileSectionHeader_ca15f0.h"

// The offset is what the numbers of the source have to be moved by to be right in the target.
void Function112f080(hkArray<IndexPair_112f080>& a_target, const hkArray<IndexPair_112f080>& a_source, std::int32_t a_offset)
{
    for (std::int32_t i = 0; i < a_source._size; ++i) {
        IndexPair_112f080& entry = ExpandOne(a_target);
        entry.unk04 = a_source._data[i].unk04;
        entry.index = a_source._data[i].index + a_offset;
    }
}
