// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HandlePair10dd060, HandlePair10dd060::first, HandlePair10dd060::second: GUESS(low) STANDIN; the caller first puts the two pointers of every pair in order and then sorts the pairs
#pragma once

#include <cstddef>

// Two pointers that are sorted as a pair. guess: the handles of two objects that may touch.
struct HandlePair10dd060
{
    void* first;   // 00
    void* second;  // 08
};
static_assert(offsetof(HandlePair10dd060, second) == 0x08, "second offset");
static_assert(sizeof(HandlePair10dd060) == 0x10, "HandlePair10dd060 size");
