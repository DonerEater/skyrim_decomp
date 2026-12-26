// Source exposure: mixed (sibling source through the included header; the pinned image listing).
// Code origin: original, from the pinned image listing; the allocator is the one of the merged StdAllocator14039b0.h and the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// PathPartPair1420ac0, first, second: GUESS(low) STANDIN; seen are the size and four words copied in two pairs
// StdAllocator14039b0, PathPart14039b0: declared in the included header, labelled there
#pragma once

#include "StdAllocator14039b0.h"

// Two of those texts, copied one after the other; what they say is not known.
struct PathPartPair1420ac0
{
    PathPart14039b0 first;   // 00
    PathPart14039b0 second;  // 10
};
static_assert(sizeof(PathPartPair1420ac0) == 0x20, "PathPartPair1420ac0 size");
