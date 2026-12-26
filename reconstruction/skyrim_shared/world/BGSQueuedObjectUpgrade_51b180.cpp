// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (sibling sources; the executable's RTTI; the pinned image listing; the sources the included header names).
// Code origin: adapted from the cited sibling body, through the merged skyrim_shared/world/BGSQueuedObjectUpgrade_51b040.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_8_o2.cpp:1035
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x51b180 BGSQueuedObjectUpgrade_51b180::Unk_04
// Adapted bodies: BGSQueuedObjectUpgrade_51b180::Unk_04 from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_8_o2.cpp:1035 (BGSQueuedObjectUpgrade::Cancel there), CC0-1.0
// pReleased: GUESS(low)
#include "BGSQueuedObjectUpgrade_51b180.h"

// Empties the four block handles, giving back the entry each one held, and marks the request as cancelled. The
// sibling calls the handle's own release here; the shared handle view has no such member, so its steps are written out.
void BGSQueuedObjectUpgrade_51b180::Unk_04()
{
    for (unsigned int i = 0; i < kChildCount; ++i) {
        BtoEntry* const pReleased = NewBlocks[i].QEntry();
        if (pReleased) {
            NewBlocks[i] = BtoHandle{};
            BtoHandle::Release(pReleased);
        }
    }
    cancelled = true;
}
