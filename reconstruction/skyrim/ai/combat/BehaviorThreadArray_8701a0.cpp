// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8701a0 BehaviorThreadArray::~BehaviorThreadArray
// CI hash: 0x8701a0 ??1BehaviorThreadArray@@QEAA@XZ
// Adapted bodies: none
#include "BehaviorThreadArray_8701a0.h"

// Deletes the threads; the array frees its own storage.
BehaviorThreadArray::~BehaviorThreadArray()
{
    for (std::uint32_t i = 0; i < threads.count; ++i) {
        delete *(threads.begin() + i);
    }
}
