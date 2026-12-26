// Source exposure: mixed (the pinned image listing; sibling sources; community declarations and CrashLogger names through the included header).
// Code origin: adapted from the cited sibling bodies; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x799c40 RemoveMessagesOfType
// CI hash: 0x799c40 ??$RemoveMessagesOfType@VBSScrapArrayAllocator@@@@YA_NAEAV?$BSTArray@V?$BSTSmartPointer@VMovementMessage@@UBSTSmartPointerIntrusiveRefCount@@@@VBSScrapArrayAllocator@@@@IAEAV?$BSTArray@UOptWarpToMessage@@VBSScrapArrayAllocator@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:65
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_8_f4_mbsscraparray-bstarrayheap-bstarray-nipoint3copy.cpp:262
// Adapted bodies: none in this file; RemoveMessagesOfType is in skyrim/ai/movement/FreeFunction_799c40.h
#include "FreeFunction_799c40.h"

// The instance for arrays on the scratch heap.
template bool RemoveMessagesOfType<BSScrapArrayAllocator>(BSTArray<BSTSmartPointer<MovementMessage>, BSScrapArrayAllocator>& aspMessagesA,
    std::uint32_t auiMessageType, BSTArray<OptWarpToMessage, BSScrapArrayAllocator>& arWarpMessages);
