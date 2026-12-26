// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the shape of the function follows the merged unit reconstruction/unmapped/support/Unit201ce0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x61ff70 HeapItemArray::DeleteItems
// Adapted bodies: HeapItemArray::DeleteItems from reconstruction/unmapped/support/Unit201ce0.cpp (Unit201ce0::Clear201ce0), itself shaped like BSTArray::release (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:641, MIT)
#include "HeapItemArray_61ff70.h"

// Frees every item and empties the array; the array's own storage is given back only when asked for.
void HeapItemArray::DeleteItems(bool a_release)
{
    if (size != 0) {
        HeapItem61ff70** it = static_cast<HeapItem61ff70**>(data);
        HeapItem61ff70** const last = it + size;
        for (; it != last; ++it) {
            delete *it;
        }
    }
    if (data) {
        if (a_release) {
            Free();
        }
        size = 0;
    }
}
