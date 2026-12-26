// Source exposure: mixed (the pinned image listing; sibling sources; community declarations and CrashLogger names through the included header).
// Code origin: adapted from the cited sibling body; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:65
// RemoveMessagesOfType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: none in this file; RemoveMessagesOfType is in skyrim/ai/movement/FreeFunction_799c40.h
// From the included headers, labelled there: BSTArray, BSTArrayHeapAllocator (bscore/BSTArray_3c39c0.h); MovementMessage, OptWarpToMessage (skyrim_shared/pathfinding/BSPathingSolution_8ded50.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "skyrim/ai/movement/FreeFunction_799c40.h"
#include "skyrim_shared/pathfinding/BSPathingSolution_8ded50.h"

// The instance for arrays on the engine heap; this unit makes it.
extern template bool RemoveMessagesOfType(BSTArray<BSTSmartPointer<MovementMessage>, BSTArrayHeapAllocator>& aspMessagesA,
    std::uint32_t auiMessageType, BSTArray<OptWarpToMessage, BSTArrayHeapAllocator>& arWarpMessages);  // compared: 0x799de0
