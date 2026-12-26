// Source exposure: mixed (community headers (CommonLibSSE-NG); the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xabcf60 EntryListOwnerabcf60::GetTotal
// CI hash: 0xabcf60 ?GetTotal@EntryListOwnerabcf60@@QEBA_JXZ
// Adapted bodies: none
#include "EntryListOwnerabcf60.h"

// The sum over all entries of the list.
std::int64_t EntryListOwnerabcf60::GetTotal() const
{
    std::int64_t total = 0;
    for (std::int32_t i = 0; i < entries._size; ++i) {
        total += entries._data[i].amount;
    }
    return total;
}
