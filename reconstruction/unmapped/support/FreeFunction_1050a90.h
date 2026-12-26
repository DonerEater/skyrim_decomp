// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and sibling source through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1050a90, a_size, a_alignment, kMemoryContext1050a90: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h; MemoryManager: from bscore/MemoryManager.h; those headers label them
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// guess: the context number for memory that Havok asks for
constexpr std::uint32_t kMemoryContext1050a90 = 0x2F;

void* Function1050a90(std::int32_t a_size, std::int32_t a_alignment);  // compared: 0x1050a90
