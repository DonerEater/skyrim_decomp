// Source exposure: mixed (this project's unit for 0x973680; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// EntrySlots51aac0: GUESS(low) STANDIN
// EnqueueItem_514ca0, a_queue, a_item, a_nextTag, g_manager31fd0e8, kCount, kLastHold, kWaiting, Release, unk00, unk08, unk10, released, entries, i, item, manager, current, done, expected, _InterlockedCompareExchange, waiting: GUESS(low)
// Item_973680, Queue_973680, GlobalMgr_973680, queue1F8, tag30, refCount0C: from the included headers, labelled there
#pragma once

#include "FreeFunction_973680.h"

#include <cstdint>
#include <intrin.h>

void EnqueueItem_514ca0(Queue_973680* a_queue, Item_973680* a_item, std::uint32_t a_nextTag);  // callee at 0x514ca0

extern GlobalMgr_973680* g_manager31fd0e8;

class EntrySlots51aac0
{
public:
    static constexpr std::uint32_t kCount = 4;
    static constexpr long          kLastHold = 0x30000001;
    static constexpr long          kWaiting = 0x40000000;

    void Release();  // compared: 0x51aac0

    std::uint64_t     unk00;        // 00
    std::uint64_t     unk08;        // 08
    std::uint32_t     unk10;        // 10
    bool              released;     // 14
    Item_973680*  entries[kCount];  // 18
};
