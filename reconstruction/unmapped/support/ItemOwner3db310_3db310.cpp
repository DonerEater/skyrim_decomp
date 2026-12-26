// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3db310 UpdateItems3db310
// CI hash: 0x3db310 ?UpdateItems3db310@@YAXPEAUItemOwner3db310@@@Z
// Adapted bodies: none
#include "ItemOwner3db310_3db310.h"

// The first pass looks at the busy state before each used item, the second pass only once before it starts.
void UpdateItems3db310(ItemOwner3db310* a_owner)
{
    if (a_owner) {
        ArrayWalk3db310::ForEachItem(a_owner->items, [](Item3db310* a_item) {
            if (a_item && a_item->isUsed && !g_state219e5c0->IsBusy()) {
                a_item->Function3a76b0();
            }
            return ForEachResult::kContinue;
        });
        if (!g_state219e5c0->IsBusy()) {
            ArrayWalk3db310::ForEachItem(a_owner->items, [](Item3db310* a_item) {
                if (a_item && a_item->isUsed) {
                    a_item->Function3a7970();
                }
                return ForEachResult::kContinue;
            });
        }
    }
}
