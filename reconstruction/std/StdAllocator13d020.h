// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x11ed70 (same change); only the element type differs.
// SPDX-License-Identifier: CC0-1.0
// StdAllocator13d020: GUESS(low) STANDIN
// MemoryManager, operator new: declared and labelled in the included bscore/BSTScatterTableHeapAllocator_14c9830.h
#pragma once

#include <vector>

#include "../bscore/BSTScatterTableHeapAllocator_14c9830.h"
#include "../unmapped/support/FreeFunction_13c6e0.h"

// Names this unit; the compared function is a member of the standard allocator.
struct StdAllocator13d020
{
};
