// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1334e60 EntryList_1334e60::EntryList_1334e60
// CI hash: 0x1334e60 ??0EntryList_1334e60@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "EntryList_1334e60.h"

// Copies the entries of a_other.
EntryList_1334e60::EntryList_1334e60(const EntryList_1334e60& a_other) :
    heap(a_other.heap),
    count(0)
{
    Assign(a_other);
}
