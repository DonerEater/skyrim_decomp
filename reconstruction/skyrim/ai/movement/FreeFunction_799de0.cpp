// Source exposure: mixed (the pinned image listing; sibling sources; community declarations and CrashLogger names through the included header).
// Code origin: adapted from the cited sibling body; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x799de0 RemoveMessagesOfType
// CI hash: 0x799de0 ??$RemoveMessagesOfType@VBSTArrayHeapAllocator@@@@YA_NAEAV?$BSTArray@V?$BSTSmartPointer@VMovementMessage@@UBSTSmartPointerIntrusiveRefCount@@@@VBSTArrayHeapAllocator@@@@IAEAV?$BSTArray@UOptWarpToMessage@@VBSTArrayHeapAllocator@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:65
// Adapted bodies: none in this file; RemoveMessagesOfType is in skyrim/ai/movement/FreeFunction_799c40.h
#include "FreeFunction_799de0.h"

// The instance for arrays on the engine heap.
template bool RemoveMessagesOfType<BSTArrayHeapAllocator>(BSTArray<BSTSmartPointer<MovementMessage>, BSTArrayHeapAllocator>& aspMessagesA,
    std::uint32_t auiMessageType, BSTArray<OptWarpToMessage, BSTArrayHeapAllocator>& arWarpMessages);
