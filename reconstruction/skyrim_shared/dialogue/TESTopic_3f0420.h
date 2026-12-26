// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: the two operators are adapted from the cited sibling file; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: operator new[] and operator delete[] from the cited file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14061c240.cpp:49
// operator new[], operator delete[], a_size, a_block: GUESS(low); the array new and delete of the engine use the game heap
// Instance, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArray_bea4f0.h"
#include "../../bscore/MemoryManager.h"
#include "TESTopic_3ee170.h"

// Arrays live on the game heap.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Hands an array back to the game heap.
inline void operator delete[](void* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}
