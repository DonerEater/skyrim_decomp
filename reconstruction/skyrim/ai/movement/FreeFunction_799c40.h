// Source exposure: mixed (the pinned image listing; sibling sources; community declarations and CrashLogger names through the included header).
// Code origin: adapted from the cited sibling bodies; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:65
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_8_f4_mbsscraparray-bstarrayheap-bstarray-nipoint3copy.cpp:262
// RemoveMessagesOfType, aspMessagesA, auiMessageType, arWarpMessages: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: RemoveMessagesOfType, after f4g_140f2c800.cpp:65, a template over the allocator of the arrays there too; f4blk_140f20000_8_f4_mbsscraparray-bstarrayheap-bstarray-nipoint3copy.cpp:262 has the same steps in line
// From the included headers, labelled there: BSTArray (bscore/BSTArray_3c39c0.h); BSPathingLocation, MovementMessage, NiPoint3 (skyrim_shared/pathfinding/BSPathingSolution_8ded50.h); MovementMessageWarpToLocation, OptWarpToMessage (skyrim_shared/pathfinding/BSPathingSolution_8ded50.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "skyrim_shared/pathfinding/BSPathingSolution_8ded50.h"

// Takes all waiting messages of one type out of the list and moves the positions the warp requests hold.
// When the warp messages themselves go, the warp requests go too and the answer is always yes; otherwise it is whether something was removed.
template <class Allocator>
bool RemoveMessagesOfType(BSTArray<BSTSmartPointer<MovementMessage>, Allocator>& aspMessagesA,
    std::uint32_t auiMessageType, BSTArray<OptWarpToMessage, Allocator>& arWarpMessages)
{
    bool removed = false;
    for (std::uint32_t i = 0; i < aspMessagesA._size; ++i) {
        MovementMessage* message = aspMessagesA[i].get();
        if (message && message->GetMessageType() == auiMessageType) {
            aspMessagesA.Remove(i, 1);
            for (std::uint32_t j = 0; j < arWarpMessages._size; ++j) {
                if (arWarpMessages[j].uiMessageCount > i) {
                    --arWarpMessages[j].uiMessageCount;
                }
            }
            --i;
            removed = true;
        }
    }

    if (auiMessageType == MovementMessageWarpToLocation::GetClassType()) {
        arWarpMessages.Clear(false);
        return true;
    }

    return removed;
}

// The instance for arrays on the scratch heap; the unit of this header makes it.
extern template bool RemoveMessagesOfType(BSTArray<BSTSmartPointer<MovementMessage>, BSScrapArrayAllocator>& aspMessagesA,
    std::uint32_t auiMessageType, BSTArray<OptWarpToMessage, BSScrapArrayAllocator>& arWarpMessages);  // compared: 0x799c40
