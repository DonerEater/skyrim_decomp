// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling-build symbol names; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcbdb30 TaggedEntrycbdb30::AddPlain
// CI hash: 0xcbdb30 ?AddPlain@TaggedEntrycbdb30@@SAXAEAU?$hkArray@UTaggedEntrycbdb30@@@@PEBUHandlec5adb0@@PEBXH@Z
// 0xcbdbd0 TaggedEntrycbdb30::AddMarked
// CI hash: 0xcbdbd0 ?AddMarked@TaggedEntrycbdb30@@SAXAEAU?$hkArray@UTaggedEntrycbdb30@@@@PEBUHandlec5adb0@@PEBXH@Z
// Adapted bodies: none.
#include "TaggedEntrycbdb30.h"

// Adds one entry at the end of an array, which grows when it is full, and returns the entry.
static inline TaggedEntrycbdb30& ExpandOne(hkArray<TaggedEntrycbdb30>& a_entries)
{
    if (a_entries._size == (a_entries._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerTempAllocatorcbdb30::s_alloc, &a_entries, sizeof(TaggedEntrycbdb30));
    }
    return a_entries._data[a_entries._size++];
}

// Appends the value of the handle with the mark left off.
void TaggedEntrycbdb30::AddPlain(hkArray<TaggedEntrycbdb30>& a_entries, const Handlec5adb0* a_handle, const void* a_source, std::int32_t a_flag)
{
    const Valuec5adb0 value = a_handle->Read();
    if (!value.IsNull()) {
        TaggedEntrycbdb30& entry = ExpandOne(a_entries);
        entry.value = value;
        entry.source = a_source;
        entry.isFlagged = a_flag != 0;
        entry.isMarked = false;
    }
}

// The same with the mark set.
void TaggedEntrycbdb30::AddMarked(hkArray<TaggedEntrycbdb30>& a_entries, const Handlec5adb0* a_handle, const void* a_source, std::int32_t a_flag)
{
    const Valuec5adb0 value = a_handle->Read();
    if (!value.IsNull()) {
        TaggedEntrycbdb30& entry = ExpandOne(a_entries);
        entry.value = value;
        entry.source = a_source;
        entry.isFlagged = a_flag != 0;
        entry.isMarked = true;
    }
}
