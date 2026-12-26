// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x12da120 (reconstruction/unmapped/support/FreeFunction_12da120.cpp).
// Adapted bodies: the allocate-and-initialize call follows the reconstruction of 0x12da120 named above.
// 0x1319470 Function1319470
// CI hash: 0x1319470 ?Function1319470@@YAPEAXPEBV?$shared_ptr@X@std@@PEBUPair1319470@@PEAX2@Z
// storage: GUESS(low)
#include "FreeFunction_1319470.h"

// Allocate storage and pass a retained copy of the shared handle and a copy of the pair to the initializer.
void* Function1319470(const std::shared_ptr<void>* source, const Pair1319470* pair, void* first, void* second)
{
    void* storage = allocate1319470(0x1D0);
    return initialize1319470(storage, *source, *pair, first, second);
}
