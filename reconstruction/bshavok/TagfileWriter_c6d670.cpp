// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xc6d670 TagfileWriter_c6d670::WriteObjectIndex
// Adapted bodies: none.
#include "TagfileWriter_c6d670.h"

// Every object that is referred to has an entry already.
void TagfileWriter_c6d670::WriteObjectIndex(const DataObject_c6d670& a_object)
{
    DataObject_c6d670 resolved = Resolve(a_object);
    const std::int32_t slot = objectIndices.Functionc6bf10(resolved.GetHandle(), kNotFound);
    WriteSigned_c6d4a0(this, objects[slot].index);
}
