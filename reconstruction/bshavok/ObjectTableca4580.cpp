// Source exposure: mixed (the pinned image listing; through hkArray_b7afa0.h and hkReferencedObject_aa26b0.h, CommonLibSSE-NG declarations, 2013 map names and, for a resemblance only, siblings; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca4580 ObjectTableca4580::RemoveColumn
// CI hash: 0xca4580 ?RemoveColumn@ObjectTableca4580@@QEAAXH@Z
// Adapted bodies: none.
#include "ObjectTableca4580.h"

// Takes a column out of the table; the last column moves to its place.
void ObjectTableca4580::RemoveColumn(std::int32_t a_index)
{
    if (a_index >= 0 && a_index < columns._size) {
        ReleaseAt(columns, a_index);
        RemoveAt(columns, a_index);
        for (std::int32_t i = rows._size - 1; i >= 0; --i) {
            ObjectRowca4580* const row = rows._data[i];
            ReleaseAt(row->cells, a_index);
            RemoveAt(row->cells, a_index);
        }
    }
}
